import csv
F=open("Emp122.csv", 'a',newline='')
W=csv.writer(F)
opt=input('do you want to continue:')
while opt=='y':
          No=int (input("Enter Employee Number: "))
          Name=input ("Enter Employee Name:")
          Sal=float (input ("Enter Employee Salary:"))
          L=[No, Name, Sal]
          W.writerow(L)
          opt=input ("Do you want to continue (y/n) ?: ")
F.close()

