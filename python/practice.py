# class dog:
#     def __init__(self):
#         print("parent class ")
#     def bark(self):
#         print("bark bark")
# class animal:
#     def __init__(self):
#         print("animal class")
#     def eat(self,food):
#         print("eating")
#         self.__food = food


# class puppy(dog,animal):
#     def __init__(self,name):
#         super().__init__()
#         self.name = name
#         print("child class ", self.name)
#     def bark(self):
#         super().bark()


#         print("woof woof")

# pug= puppy("pug")
# print(pug.name)
# pug.bark()
# pug.eat("dog food")
# print(pug._animal__food)





# import re
# pattern=r"[$;-]+"
# text="dsass;rwfc- -ref;erfcre;crefc"
# matches = re.findall(pattern, text)

# print("Matches found:", matches)
# if matches:
#     print("Pattern found in the text.")
# else:
#     print("Pattern not found in the text.")

# import re
# class ee(Exception):
#     def __init__(self, message="Under age Exception"):
#         super().__init__(message)
#     def check_age(self,age,email):
#         if(age<18):
#             raise ee("You are under age")
#         else:
#             print("You are eligible to vote")
#         pattern=r"^[\w\.-]+@[\w\.-]+\.[a-z]{2,3}$"
#         if not re.match(pattern, email):
#             raise ee("Invalid email format")    

# e1=ee("Custom under age message")
# e1.check_age(96,"age@example.com")  # This will raise the custom exception

import tkinter as tk
root=tk.Tk()
root.title("CWH - Tkinter Example")
root.geometry("900x800")  # Set initial size within min/max
label1=tk.Label(root, text="aditya is good")
label1.grid(row=0, column=0, padx=10, pady=10)
input1=tk.Entry(root, width=30).grid(row=1, column=0, padx=10, pady=10  )
cc=tk.Canvas(root, width=400, height=400)
cc.grid(row=2, column=0, padx=10, pady=10)
cc.create_line(50, 50, 200, 50, fill="blue", width=3)
root.mainloop()
