import tkinter as tk
from tkinter import messagebox, ttk
import pandas as pd

# Add entry function
def add_entry():
    name = name_entry.get().strip()
    wellness = wellness_entry.get().strip()
    me_time = me_time_combobox.get().strip()
    screen_free = screen_time_entry.get().strip()

    if not name or not wellness or not me_time or not screen_free:
        messagebox.showerror("Input Error", "All fields must be filled.")
        return

    try:
        screen_free_val = int(screen_free)
        if screen_free_val <= 0:
            raise ValueError
    except ValueError:
        messagebox.showerror("Input Error", "Screen-free time must be a positive number.")
        return

    status = "Healthy" if screen_free_val >= 60 else "Needs More Me-Time"
    status_label.config(text=f"Wellness Status: {status}")

    tree.insert("", "end", values=(name, wellness, me_time, screen_free_val, status))
    messagebox.showinfo("Success", "Entry added successfully.")
    clear_inputs()

# Delete entry function
def delete_entry():
    selected_item = tree.selection()
    if not selected_item:
        messagebox.showwarning("Selection Error", "No entry selected to delete.")
        return
    tree.delete(selected_item)
    messagebox.showinfo("Deleted", "Selected entry deleted.")

# Clear all function
def clear_all():
    for item in tree.get_children():
        tree.delete(item)
    messagebox.showinfo("Cleared", "All entries cleared.")

# Save to Excel function
def save_to_excel():
    data = [tree.item(child)["values"] for child in tree.get_children()]
    if not data:
        messagebox.showwarning("Empty", "No data to save.")
        return
    df = pd.DataFrame(data, columns=["Student Name", "Mental Activity", "Me-Time Activity", "Screen-Free (min)", "Status"])
    try:
        df.to_excel("wellness_entries.xlsx", index=False)
        messagebox.showinfo("Saved", "Data saved to wellness_entries.xlsx")
    except Exception as e:
        messagebox.showerror("Error", f"Failed to save file.\n{e}")

# Clear inputs function
def clear_inputs():
    name_entry.delete(0, tk.END)
    wellness_entry.delete(0, tk.END)
    me_time_combobox.set('')
    screen_time_entry.delete(0, tk.END)

root = tk.Tk()
root.title("Mental Wellness Entry Logger")

# Frames for input, buttons, and list display
input_frame = tk.Frame(root, padx=10, pady=10)
input_frame.pack(fill="x")

button_frame = tk.Frame(root, padx=10, pady=5)
button_frame.pack(fill="x")

list_frame = tk.Frame(root, padx=10, pady=10)
list_frame.pack(fill="both", expand=True)

# Labels and input fields for entry
tk.Label(input_frame, text="Student Name:").grid(row=0, column=0, sticky="e")
name_entry = tk.Entry(input_frame, width=30)
name_entry.grid(row=0, column=1, padx=5)

tk.Label(input_frame, text="Mental Wellness Activity:").grid(row=1, column=0, sticky="e")
wellness_entry = tk.Entry(input_frame, width=30)
wellness_entry.grid(row=1, column=1, padx=5)

tk.Label(input_frame, text="Me-Time Activity:").grid(row=2, column=0, sticky="e")
me_time_combobox = ttk.Combobox(input_frame, values=["Meditation", "Journaling", "Art Therapies", "Talking to Loved Ones", "Social Activities"], width=28)
me_time_combobox.grid(row=2, column=1, padx=5)

tk.Label(input_frame, text="Screen-Free Time (min):").grid(row=3, column=0, sticky="e")
screen_time_entry = tk.Entry(input_frame, width=30)
screen_time_entry.grid(row=3, column=1, padx=5)

status_label = tk.Label(input_frame, text="Wellness Status: ", fg="blue")
status_label.grid(row=4, columnspan=2, pady=5)

# Buttons for actions
tk.Button(button_frame, text="Add Entry", command=add_entry).grid(row=0, column=0, padx=5)
tk.Button(button_frame, text="Delete Selected Entry", command=delete_entry).grid(row=0, column=1, padx=5)
tk.Button(button_frame, text="Clear All", command=clear_all).grid(row=0, column=2, padx=5)
tk.Button(button_frame, text="Save to Excel", command=save_to_excel).grid(row=0, column=3, padx=5)

# Treeview for displaying entries
tree = ttk.Treeview(list_frame, columns=("Name", "Wellness", "MeTime", "ScreenFree", "Status"), show="headings")
tree.heading("Name", text="Student Name")
tree.heading("Wellness", text="Mental Activity")
tree.heading("MeTime", text="Me-Time Activity")
tree.heading("ScreenFree", text="Screen-Free (min)")
tree.heading("Status", text="Status")
tree.pack(fill="both", expand=True)

root.mainloop()
