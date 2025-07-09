from tkinter import *
from PIL import Image, ImageTk as ImageTK

root = Tk()
root.title("CWH - Tkinter Example")

root.geometry("900x800")  # Set initial size within min/max
root.minsize(900, 800)
root.maxsize(1400, 1000)

aditya = Label(root, text="aditya is good boy", bg="yellow",font=("Arial", 20, "bold"), fg="blue"   )
aditya.pack()

# photo= Image.open("CCD09644.JPG")
# image_label=ImageTK.PhotoImage(photo)
# image_label = Label(root, image=image_label)
# image_label.pack()

frame_1=Frame(root,bg="red",width=400,height=400)
frame_1.pack(side=LEFT, fill=BOTH, expand=True)

label2=Label(frame_1,text="hello frame is working")
label2.pack()

root.mainloop()