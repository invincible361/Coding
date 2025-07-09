import tkinter as tk

root=tk.Tk()
root.title("New GUI")
root.geometry("400x300")
label=tk.Label(root,text="welcome to my first gui").grid(row=0,column=0)
val1 = tk.StringVar()
entry=tk.Entry(root,textvariable=val1)
entry.grid(row=1,column=0)

def clicked():
    print("Button clicked!")
    Label1= tk.Label(root, text="Button was clicked!")
    Label1.grid(row=2, column=0)
    f1=val1.get()
    print(f1)
button=tk.Button(root,text="Click Me",command=clicked).grid(row=1,column=1)
root.mainloop()
