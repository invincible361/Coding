# Problem Statement 4:
# Write a Python program that prompts the user to input integers until they enter ;done. The
# program should store these integers in a list. Then, create a new list containing only the even
# integers from the original list using a for loop. Finally, print the new list of even integers.

original_list=[]
new_list=[]

choice='NotDone'
while(choice!='Done'):
    x=int(input("Enter integer value you want to add \n"))
    original_list.append(x)
    choice=input("Do you want to add more no (Done/Not) \n")
    
for i in original_list:
    if(i%2==0):
        new_list.append(i)
print("New list is ")
for i in new_list:
    print(i)