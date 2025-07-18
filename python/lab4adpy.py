import tkinter as tk
from tkinter import messagebox, ttk
import pandas as pd
import random

entries = []

def open_entry_form():
    entry_window = tk.Toplevel(root)
    entry_window.title("Add Wellness Entry")
    entry_window.geometry("400x350") # Set a fixed size for consistency

    frame = tk.Frame(entry_window, padx=10, pady=10, bg="#E0FFFF") # Light Cyan background
    frame.pack(expand=True, fill="both")

    # Label to display status with color
    status_display_label = tk.Label(frame, text="", font=("Arial", 10, "bold"), bg="#E0FFFF")
    status_display_label.grid(row=5, columnspan=2, pady=5)

    def update_status_color():
        try:
            screen_free_val = int(screen_time_entry.get().strip())
        except ValueError:
            screen_free_val = 0 # Default if not a valid number yet

        if screen_free_val >= 60:
            status_display_label.config(text="Status: Healthy", fg="green")
        elif 30 <= screen_free_val < 60:
            status_display_label.config(text="Status: Needs More Me-Time (Moderate)", fg="orange")
        else:
            status_display_label.config(text="Status: Needs More Me-Time (Urgent)", fg="red")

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

        # Determine status based on screen_free_val
        if screen_free_val >= 60:
            status = "Healthy"
        elif 30 <= screen_free_val < 60:
            status = "Needs More Me-Time (Moderate)"
        else:
            status = "Needs More Me-Time (Urgent)"

        entries.append([name, wellness, me_time, screen_free_val, status])
        messagebox.showinfo("Success", "Entry added successfully.")
        name_entry.delete(0, tk.END)
        wellness_entry.delete(0, tk.END)
        me_time_combobox.set('')
        screen_time_entry.delete(0, tk.END)
        status_display_label.config(text="")

    tk.Label(frame, text="Student Name:", bg="#E0FFFF").grid(row=0, column=0, sticky="e", pady=2)
    name_entry = tk.Entry(frame, width=30)
    name_entry.grid(row=0, column=1, pady=2)

    tk.Label(frame, text="Mental Wellness Activity:", bg="#E0FFFF").grid(row=1, column=0, sticky="e", pady=2)
    wellness_entry = tk.Entry(frame, width=30)
    wellness_entry.grid(row=1, column=1, pady=2)

    tk.Label(frame, text="Me-Time Activity:", bg="#E0FFFF").grid(row=2, column=0, sticky="e", pady=2)
    me_time_combobox = ttk.Combobox(frame, values=["Meditation", "Journaling", "Art Therapies", "Talking to Loved Ones", "Social Activities"], width=28)
    me_time_combobox.grid(row=2, column=1, pady=2)

    tk.Label(frame, text="Screen-Free Time (min):", bg="#E0FFFF").grid(row=3, column=0, sticky="e", pady=2)
    screen_time_entry = tk.Entry(frame, width=30)
    screen_time_entry.grid(row=3, column=1, pady=2)
    screen_time_entry.bind("<KeyRelease>", lambda event: update_status_color()) # Update status on key release

    tk.Button(frame, text="Add Entry", command=add_entry, bg="#98FB98", fg="black").grid(row=4, columnspan=2, pady=10) # Pale Green button


def open_data_view():
    view_window = tk.Toplevel(root)
    view_window.title("View Wellness Entries")
    view_window.geometry("800x450") # Slightly increased height for the new button

    frame = tk.Frame(view_window, padx=10, pady=10, bg="#F0F8FF") # Alice Blue background
    frame.pack(fill="both", expand=True)

    tree = ttk.Treeview(frame, columns=("Name", "Wellness", "MeTime", "ScreenFree", "Status"), show="headings")
    for col in tree["columns"]:
        tree.heading(col, text=col)
        tree.column(col, width=120, anchor="center") # Center align columns
    tree.pack(fill="both", expand=True)

    tree.tag_configure("healthy", foreground="green")
    tree.tag_configure("moderate", foreground="orange")
    tree.tag_configure("urgent", foreground="red")

    def refresh_treeview():
        # Clear existing items
        for item in tree.get_children():
            tree.delete(item)
        # Re-insert all entries from the 'entries' list
        for row_data in entries:
            status = row_data[4]
            if status == "Healthy":
                tree.insert("", "end", values=row_data, tags=("healthy",))
            elif status == "Needs More Me-Time (Moderate)":
                tree.insert("", "end", values=row_data, tags=("moderate",))
            else:
                tree.insert("", "end", values=row_data, tags=("urgent",))

    refresh_treeview() # Call this to populate the Treeview initially

    def delete_entry():
        selected_item = tree.selection() # Get selected item's ID
        if not selected_item:
            messagebox.showwarning("No Selection", "Please select an entry to delete.")
            return

        confirm = messagebox.askyesno("Confirm Delete", "Are you sure you want to delete the selected entry?")
        if confirm:
            # Get the actual data from the Treeview item
            item_values = tree.item(selected_item[0], 'values')
            
           
            entry_to_remove = [item_values[0], item_values[1], item_values[2], int(item_values[3]), item_values[4]]
            
            try:
                entries.remove(entry_to_remove)
                messagebox.showinfo("Deleted", "Entry deleted successfully.")
                refresh_treeview() # Refresh the Treeview to show the updated data
            except ValueError:
                messagebox.showerror("Error", "Could not find the entry to delete. Please try again.")

    def save_data():
        if not entries:
            messagebox.showwarning("Empty", "No data to save.")
            return
        df = pd.DataFrame(entries, columns=["Student Name", "Mental Activity", "Me-Time Activity", "Screen-Free (min)", "Status"])
        try:
            df.to_excel("wellness_entries1.xlsx", index=False)
            messagebox.showinfo("Saved", "Data saved to wellness_entries.xlsx")
        except Exception as e:
            messagebox.showerror("Error", f"Save failed.\n{e}")

    tk.Button(frame, text="Delete Selected Entry", command=delete_entry, bg="#FF6347", fg="white").pack(pady=5) # Tomato button
    tk.Button(frame, text="Save to Excel", command=save_data, bg="#ADD8E6", fg="black").pack(pady=5) # Light Blue button


def open_calculator():
    calc_window = tk.Toplevel(root)
    calc_window.title("Screen-Free Time Calculator")
    calc_window.geometry("300x150") # Set a fixed size

    frame = tk.Frame(calc_window, padx=10, pady=10, bg="#FFFACD") # Lemon Chiffon background
    frame.pack(expand=True, fill="both")

    def calculate_average():
        if not entries:
            result_label.config(text="No data available.", fg="red")
            return
        avg = sum(row[3] for row in entries) / len(entries)
        result_label.config(text=f"Average Screen-Free Time: {avg:.2f} min", fg="blue")

    tk.Label(frame, text="Click below to calculate:", bg="#FFFACD").pack(pady=5)
    tk.Button(frame, text="Calculate Average", command=calculate_average, bg="#DAA520", fg="black").pack(pady=5) # Goldenrod button
    result_label = tk.Label(frame, text="", bg="#FFFACD", font=("Arial", 10, "bold"))
    result_label.pack()

def open_quiz():
    quiz_window = tk.Toplevel(root)
    quiz_window.title("Mental Wellness Quiz")
    quiz_window.geometry("500x400")

    quiz_questions = [
        {"question": "How often do you feel overwhelmed by your studies?", "options": ["Rarely", "Sometimes", "Often", "Always"], "answer": "Sometimes"},
        {"question": "What is your primary go-to activity when you feel stressed?", "options": ["Socializing", "Exercising", "Watching TV/Movies", "Meditating"], "answer": "Meditating"},
        {"question": "How many hours of sleep do you typically get per night?", "options": ["Less than 6", "6-7", "7-8", "More than 8"], "answer": "7-8"},
        {"question": "Do you feel comfortable discussing your mental health with friends/family?", "options": ["Always", "Sometimes", "Rarely", "Never"], "answer": "Always"},
        {"question": "How many days a week do you engage in physical activity?", "options": ["0-1", "2-3", "4-5", "6-7"], "answer": "4-5"}
    ]
    random.shuffle(quiz_questions) 

    current_question_index = 0
    score = 0
    selected_option = tk.StringVar()

    def display_question():
        nonlocal current_question_index
        if current_question_index < len(quiz_questions):
            question_data = quiz_questions[current_question_index]
            question_label.config(text=question_data["question"])
            selected_option.set("") 

            for i, option in enumerate(question_data["options"]):
                radio_buttons[i].config(text=option, value=option)
                radio_buttons[i].deselect() # Ensure no option is selected by default
            submit_button.config(state="normal")
        else:
            show_results()

    def check_answer():
        nonlocal score, current_question_index
        question_data = quiz_questions[current_question_index]
        if selected_option.get() == question_data["answer"]:
            score += 1
        current_question_index += 1
        display_question()

    def show_results():
        for widget in quiz_frame.winfo_children():
            widget.destroy()
        result_text = f"Quiz Completed!\nYou scored {score} out of {len(quiz_questions)}."
        result_label = tk.Label(quiz_frame, text=result_text, font=("Arial", 14, "bold"), bg="#F5DEB3") # Wheat background
        result_label.pack(pady=20)
        feedback_label = tk.Label(quiz_frame, text="", font=("Arial", 12), bg="#F5DEB3")
        feedback_label.pack(pady=10)

        if score == len(quiz_questions):
            feedback_label.config(text="Excellent! You have a great understanding of mental wellness.", fg="green")
        elif score >= len(quiz_questions) / 2:
            feedback_label.config(text="Good job! Keep focusing on your mental well-being.", fg="orange")
        else:
            feedback_label.config(text="Consider exploring more about mental wellness practices.", fg="red")

    quiz_frame = tk.Frame(quiz_window, padx=10, pady=10, bg="#F5DEB3") # Wheat background
    quiz_frame.pack(expand=True, fill="both")

    question_label = tk.Label(quiz_frame, text="", font=("Arial", 12, "bold"), wraplength=450, justify="left", bg="#F5DEB3")
    question_label.pack(pady=10)

    radio_buttons = []
    for _ in range(4):
        rb = tk.Radiobutton(quiz_frame, text="", variable=selected_option, font=("Arial", 10), anchor="w", bg="#F5DEB3")
        rb.pack(fill="x", pady=2)
        radio_buttons.append(rb)

    submit_button = tk.Button(quiz_frame, text="Next Question", command=check_answer, bg="#DDA0DD", fg="black") # Plum button
    submit_button.pack(pady=10)

    display_question()

root = tk.Tk()
root.title("Mental Wellness - Main Window")
root.geometry("400x300") 
root.configure(bg="#AFEEEE")

main_frame = tk.Frame(root, padx=20, pady=20, bg="#AFEEEE") 
main_frame.pack(expand=True)

tk.Label(main_frame, text="Mental Wellness Entry Logger", font=("Arial", 16, "bold"), bg="#AFEEEE", fg="#4682B4").pack(pady=10) # Steel Blue text

tk.Button(main_frame, text="Add Entry", width=30, command=open_entry_form, bg="#87CEEB", fg="black").pack(pady=5) # Sky Blue button
tk.Button(main_frame, text="View Entries", width=30, command=open_data_view, bg="#87CEEB", fg="black").pack(pady=5) # Sky Blue button
tk.Button(main_frame, text="Calculate Average Screen-Free Time", width=30, command=open_calculator, bg="#87CEEB", fg="black").pack(pady=5) # Sky Blue button
tk.Button(main_frame, text=" Quiz", width=30, command=open_quiz, bg="#9370DB").pack(pady=5) # Medium Purple button

root.mainloop()