#Problem Statement 3:
#Write a Python program that takes a list of integers and creates a new list containing only the
#even integers from the original list. Your program should use a for loop to iterate through the
#original list and check each integer to see if it is even. If it is, add it to the new list. Finally,
#print the new list.

original_list=[1,2,3,4,5,6,7,8,89,6,5667,78,98,6,5,4,7,8,90]
new_list=[]


for i in original_list:
    if(i%2==0):
        new_list.append(i)
print("New list is ")
for i in new_list:
    print(i)