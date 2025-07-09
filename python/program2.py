#Problem Statement 2:
#You are developing a program to find student name in student records. If found, print
#“Found”; otherwise, return a message indicating the student is not enrolled.

choice='Y'
database=[]
while(choice=='Y'):
    x=input("Enter name of student in database\n")
    database.append(x.upper())
    choice=input("Do you want to add more student name (Y/N)\n")
s_choice="Y"
while(s_choice=="Y"):
    search=input("Enter name you want to search\n")
    flag=0
    for i in database:
        if(i==search.upper()):
            print(f'Found person {i}')
            flag=1
    if(flag==0):
        print("No Student found")
    s_choice=input("Do you want to search some other name\n")
