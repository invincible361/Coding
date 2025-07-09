import os
namelist = []
dplist = []
holdings_dict = {}
companylist = {"RELIANCE": 1200.04, "ADANI": 2300.34, "ICICIBANK": 3445.34}
def clear():
    os.system("clear")

def add_holdings(user, stock, noshare):
    clear()
    if user not in holdings_dict:
        holdings_dict[user] = []
    holdings_dict[user].append((stock, noshare))
    print(f"Holdings for {user}:")
    for holding in holdings_dict[user]:
        print(f"Stock: {holding[0]}, Quantity: {holding[1]}")

def newuser():
    clear()
    name = input("Enter your name: ").upper()
    dpid = input("Enter your DP id: ").upper()
    namelist.append(name)
    dplist.append(dpid)
    print("User registered successfully.")

def existing():
    clear()
    name = input("Enter your name: ").upper()
    dpid = input("Enter your DP id: ").upper()
    if name in namelist and dpid in dplist:
        print("Authorized successfully")
        print("List of companies in stock exchange:")
        for key, value in companylist.items():
            print(f"{key}: {value}")
        comp = input("Enter company you want to invest in: ").upper()
        noshare = int(input("Enter number of shares you want: "))
        if comp in companylist:
            total = companylist[comp] * noshare
            add_holdings(name, comp, noshare)
            print(f'Price matched for {noshare} shares of {comp}. Total amount to be credited: ${total}')
        else:
            print("Invalid company selected. Try again.")
    else:
        print("INVALID CREDENTIALS")

def view_holdings():
    clear()
    name = input("Enter your name: ").upper()
    dp=input("enter your dp id")
    dp_flag=False
    na_flag=False
    if name in holdings_dict:
        na_flag=True
    if dp in dplist:
        dp_flag=True
    if dp_flag==True and na_flag==True:
        print(f"Holdings for {name}:")
        for holding in holdings_dict[name]:
            print(f"Stock: {holding[0]}, Quantity: {holding[1]}")
    else:
        print("No holdings found for this user.")

ch = "yes"
while ch.lower() == "yes":
    print("Welcome to Stockers")
    print("1. Register New User\n2. Login\n3. See Your Holdings\n4. Exit")
    c = int(input("Enter your choice: "))
    if c == 1:
        clear() 
        newuser()
    elif c == 2:
        clear()
        existing()
    elif c == 3:
        clear()
        view_holdings()
    elif c == 4:
        clear()
        print("Thank you for choosing us")
        ch = "no"
    else:
        clear()
        print("Wrong input, valid choices are from 1-4.")
