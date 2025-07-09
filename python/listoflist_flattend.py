
row = int(input("Enter number of rows you want: "))
column = int(input("Enter number of columns you want: "))
l = []
for i in range(row):
    row_items = []  # Create a new list for each row
    for j in range(column):
        item = int(input(f"Enter item for position ({i}, {j}): "))
        row_items.append(item)  # Add the item to the current row
    l.append(row_items)  # Add the row to the main list

# Print the 2D list
print("2D List:", l)

# l=[[12,3],[],[23]] #user can defined or its own
# flattened_list=[] # empty flattened list
# for i in range (len(l)): #iterating through outer index 
#     for j in  range(len(l[i])):# iterating through inner index of each outter index
#         flattened_list.append(l[i][j])#appending each value from inner
#output
flattened_list=[x for i in l for x in i  ]


print("The given list was: ",l,"\n")
print("the flatter list is: ",flattened_list)


