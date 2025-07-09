import tkinter as tk
from tkinter import messagebox, ttk
import re
import json
import os
from openpyxl import Workbook, load_workbook

DATA_FILE = "users.json"
EXCEL_FILE = "users.xlsx"

class F1RegistrationForm:
    def __init__(self, root):
        self.root = root
        self.root.title("🏎️ Formula 1 Registration Form")
        self.root.geometry("500x700")
        self.root.configure(bg="white")

        canvas = tk.Canvas(root, bg="white", highlightthickness=0)
        scrollbar = tk.Scrollbar(root, orient="vertical", command=canvas.yview)
        self.frame = tk.Frame(canvas, bg="white")

        canvas.configure(yscrollcommand=scrollbar.set)

        scrollbar.pack(side="right", fill="y")
        canvas.pack(side="left", fill="both", expand=True)
        canvas.create_window((0, 0), window=self.frame, anchor="nw")

        self.frame.bind("<Configure>", lambda e: canvas.configure(scrollregion=canvas.bbox("all")))

        self.entries = {}
        self.reg_type_var = tk.StringVar(value="Fan")
        self.agree_var = tk.IntVar()
        self.registered_users = self.load_users()

        self.label_font = ("Segoe UI", 10, "bold")
        self.entry_font = ("Segoe UI", 10)

        fields = [
            ("Full Name", "full_name"),
            ("Date of Birth (DD/MM/YYYY)", "dob"),
            ("Gender", "gender"),
            ("Nationality", "nationality"),
            ("Email Address", "email"),
            ("Mobile Number", "mobile"),
            ("Street Address", "street"),
            ("City", "city"),
            ("State/Province", "state"),
            ("Postal Code", "postal"),
            ("Country", "country"),
            ("Emergency Contact Name", "em_name"),
            ("Emergency Contact Relation", "em_relation"),
            ("Emergency Contact Number", "em_number")
        ]

        for label_text, key in fields:
            self._add_label(label_text)
            entry = tk.Entry(self.frame, font=self.entry_font, bg="#f0f0f0")
            entry.pack(fill="x", padx=20, pady=5)
            self.entries[key] = entry

        self._add_label("Registration Type")
        options = ["Fan", "Amateur Driver", "Official Team Member", "Media/Press", "Volunteer"]
        dropdown = tk.OptionMenu(self.frame, self.reg_type_var, *options, command=self.show_driver_fields)
        dropdown.config(font=self.entry_font, bg="#f0f0f0", fg="black", relief="groove")
        dropdown.pack(fill="x", padx=20, pady=5)

        self.license_label = self._make_label("Driver’s License Number")
        self.license_entry = tk.Entry(self.frame, font=self.entry_font, bg="#f0f0f0")

        self.experience_label = self._make_label("Experience (years)")
        self.experience_entry = tk.Entry(self.frame, font=self.entry_font, bg="#f0f0f0")

        tk.Checkbutton(
            self.frame,
            text="I agree to the terms & conditions",
            variable=self.agree_var,
            bg="white",
            fg="black",
            font=self.label_font,
            selectcolor="white",
            activebackground="white"
        ).pack(pady=10)

        tk.Button(
            self.frame,
            text="✅ Submit",
            command=self.submit_form,
            font=self.label_font,
            bg="#007acc",
            fg="black",
            activebackground="#005f99",
            relief="flat",
            padx=10,
            pady=5
        ).pack(pady=10)

        tk.Button(
            self.frame,
            text="📋 Show Registered Users",
            command=self.show_users,
            font=self.label_font,
            bg="#28a745",
            fg="black",
            relief="flat",
            padx=10,
            pady=5
        ).pack(pady=5)

        tk.Button(
            self.frame,
            text="❌ Delete User by Email",
            command=self.delete_user,
            font=self.label_font,
            bg="#dc3545",
            fg="black",
            relief="flat",
            padx=10,
            pady=5
        ).pack(pady=5)

        tk.Button(
            self.frame,
            text="🧹 Clear All Entries",
            command=self.clear_all_entries,
            font=self.label_font,
            bg="#ffc107",
            fg="black",
            relief="flat",
            padx=10,
            pady=5
        ).pack(pady=5)

        # Treeview for registered users
        columns = ("Name", "Email", "Reg Type", "License", "Experience")
        self.tree = ttk.Treeview(self.frame, columns=columns, show="headings", height=10)
        for col in columns:
            self.tree.heading(col, text=col)
            self.tree.column(col, anchor="center", width=100)
        self.tree.pack(fill="both", padx=20, pady=(5, 15))

        tk.Button(
            self.frame,
            text="💾 Save All to Excel",
            command=self.save_all_to_excel,
            font=self.label_font,
            bg="#007acc",
            fg="black",
            relief="flat",
            padx=10,
            pady=5
        ).pack(pady=(5, 15))

    def _add_label(self, text):
        tk.Label(self.frame, text=text, bg="white", fg="black", font=self.label_font).pack(anchor="w", padx=20, pady=(10, 2))

    def _make_label(self, text):
        return tk.Label(self.frame, text=text, bg="white", fg="black", font=self.label_font)

    def show_driver_fields(self, value):
        if value == "Amateur Driver":
            self.license_label.pack(anchor="w", padx=20, pady=(10, 2))
            self.license_entry.pack(fill="x", padx=20, pady=5)
            self.experience_label.pack(anchor="w", padx=20, pady=(10, 2))
            self.experience_entry.pack(fill="x", padx=20, pady=5)
        else:
            self.license_label.pack_forget()
            self.license_entry.pack_forget()
            self.experience_label.pack_forget()
            self.experience_entry.pack_forget()

    def validate(self, field, pattern, error):
        value = self.entries[field].get()
        if not re.match(pattern, value):
            raise ValueError(f"{field.replace('_', ' ').title()}: {error}")
        return value

    def submit_form(self):
        try:
            name = self.entries['full_name'].get()
            dob = self.validate('dob', r"^\d{2}/\d{2}/\d{4}$", "Invalid date format.")
            email = self.validate('email', r"^[\w\.-]+@[\w\.-]+\.\w{2,4}$", "Invalid email.")
            mobile = self.validate('mobile', r"^\d{10}$", "Must be 10 digits.")
            postal = self.validate('postal', r"^\d{5,6}$", "Must be 5 or 6 digits.")
            em_number = self.validate('em_number', r"^\d{10}$", "Must be 10 digits.")

            reg_type = self.reg_type_var.get()
            license_no = exp = ""

            if reg_type == "Amateur Driver":
                license_no = self.license_entry.get()
                if not re.match(r"^[A-Za-z]{2}\d{5,}$", license_no):
                    raise ValueError("Driver's License: Invalid format. E.g., DL12345")
                exp = self.experience_entry.get()
                if not exp.isdigit():
                    raise ValueError("Experience must be a number.")

            if not self.agree_var.get():
                raise ValueError("You must agree to the terms and conditions.")

            user_data = {
                "name": name,
                "email": email,
                "dob": dob,
                "mobile": mobile,
                "reg_type": reg_type,
                "license": license_no,
                "experience": exp
            }

            self.registered_users.append(user_data)
            self.save_users()
            self.save_all_to_excel()  

            messagebox.showinfo("Success", f"✅ Registered {name} as {reg_type}")
            self.show_users()

        except ValueError as e:
            messagebox.showerror("Input Error", str(e))

    def show_users(self):
        for item in self.tree.get_children():
            self.tree.delete(item)

        if not self.registered_users:
            messagebox.showinfo("Info", "No users registered yet.")
        else:
            for user in self.registered_users:
                self.tree.insert("", "end", values=(
                    user.get("name", ""),
                    user.get("email", ""),
                    user.get("reg_type", ""),
                    user.get("license", ""),
                    user.get("experience", "")
                ))

    def delete_user(self):
        def confirm_delete():
            email = email_entry.get()
            for user in self.registered_users:
                if user['email'] == email:
                    self.registered_users.remove(user)
                    self.save_users()
                    self.save_all_to_excel()
                    self.show_users()
                    messagebox.showinfo("Deleted", f"User with email {email} deleted.")
                    delete_win.destroy()
                    return
            messagebox.showerror("Error", "No user found with that email.")

        delete_win = tk.Toplevel(self.root)
        delete_win.title("Delete User")
        delete_win.geometry("300x120")
        delete_win.configure(bg="white")

        tk.Label(delete_win, text="Enter Email to Delete:", bg="white", font=self.label_font).pack(pady=10)
        email_entry = tk.Entry(delete_win, font=self.entry_font, bg="#f0f0f0")
        email_entry.pack(pady=5)
        tk.Button(delete_win, text="Delete", bg="#dc3545", fg="black", command=confirm_delete).pack(pady=10)

    def clear_all_entries(self):
        for key, entry in self.entries.items():
            entry.delete(0, tk.END)

        self.reg_type_var.set("Fan")

        self.agree_var.set(0)

        for item in self.tree.get_children():
            self.tree.delete(item)

        messagebox.showinfo("Clear All", "All entries have been cleared.")



    def save_users(self):
        with open(DATA_FILE, "w") as f:
            json.dump(self.registered_users, f, indent=4)

    def load_users(self):
        if os.path.exists(DATA_FILE):
            with open(DATA_FILE, "r") as f:
                return json.load(f)
        return []

    def save_all_to_excel(self):
        headers = ["Name", "Email", "DOB", "Mobile", "Reg Type", "License", "Experience"]

        if os.path.exists(EXCEL_FILE):
            wb = load_workbook(EXCEL_FILE)
            ws = wb.active
        else:
            wb = Workbook()
            ws = wb.active
            ws.title = "F1 Users"
            ws.append(headers) 
        
        for user in self.registered_users:
            ws.append([
                user["name"], user["email"], user["dob"], user["mobile"],
                user["reg_type"], user["license"], user["experience"]
            ])
        
        wb.save(EXCEL_FILE)
        messagebox.showinfo("Success", "✅ All users saved to Excel.")



if __name__ == "__main__":
    root = tk.Tk()
    app = F1RegistrationForm(root)
    root.mainloop()
