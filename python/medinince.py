import tkinter as tk

root = tk.Tk()
root.title("My Tkinter App")

label = tk.Label(root, text="Hello, Tkinter!")
label.pack()
label2 = tk.Label(root, text="medicine details")
label2.pack()
entry = tk.Entry(root) 
entry.pack()    
listbox = tk.Listbox(root)
listbox.pack()
textbox = tk.Text(root, height=5, width=30, bg="yellow",font=("New Roman", 12))
textbox.pack()
button = tk.Button(root, text="Click Me", command=root.quit)
# Function to handle button click
def on_button_click():
    user_input = entry.get()
    listbox.insert(tk.END, user_input)
    textbox.insert(tk.END, f"You entered: {user_input}\n")
    entry.delete(0, tk.END)  # Clear the entry field
button.pack()

root.mainloop()
