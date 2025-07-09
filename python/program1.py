#Problem Statement1:
#Write a Python program that asks the user to enter a number. If the number is positive,
#compute the sum of all even numbers from 2 to that number. If the number is negative or
#zero, print an error message.


choice='y'
while(choice=='y' or choice=="Y"):
    n=int(input("Enter no.\n"))
    if(n>0):
        if(n==1):
            print("Sum=0\n")
        else:
            sum=0
            for i in range(2,n+1,2):
                sum=sum+i
            print(f'Sum of even no till {n} is {sum}\n')
    else:
        print("Error you entered o or negative\n")
    choice=input("Do you want to enter another no (Y/N) \n")