# Initialize global variables
users_list = []  # List to hold users
dp_ids_list = []  # List to hold dp IDs
user_holdings = {}  # Dictionary to hold user stocks and their holdings
logged_in_users = []  # List to hold logged-in users
distinct_stocks = set()  # Set to track distinct stocks purchased

# Placeholder functions for user-related operations
def register_user(users_list, dp_ids_list, user_holdings):
    user = input("Enter new username: ")
    dp_id = input("Enter DP ID: ")
    if user in users_list:
        print("User already exists.")
    else:
        users_list.append(user)
        dp_ids_list.append(dp_id)
        user_holdings[user] = []
        print(f"User {user} registered successfully.")

def login_user(users_list, dp_ids_list, logged_in_users):
    user = input("Enter username: ")
    if user in users_list:
        logged_in_users.append(user)
        return user
    else:
        print("User not found.")
        return None

def purchase_stocks(user):
    stock = input("Enter stock symbol: ")
    quantity = int(input("Enter quantity: "))
    add_holdings(user, stock, quantity)

def view_holdings(user):
    if user in user_holdings and user_holdings[user]:
        print(f"{user}'s Holdings:")
        for stock, quantity in user_holdings[user]:
            print(f"Stock: {stock}, Quantity: {quantity}")
    else:
        print(f"No holdings found for {user}.")

def display_logged_in_users():
    if logged_in_users:
        print("Logged-in users:")
        for user in logged_in_users:
            print(user)
    else:
        print("No users are currently logged in.")

def remove_user(users_list, dp_ids_list, user_holdings, logged_in_users):
    user = input("Enter username to remove: ")
    if user in users_list:
        users_list.remove(user)
        dp_ids_list.pop(users_list.index(user))
        user_holdings.pop(user, None)
        if user in logged_in_users:
            logged_in_users.remove(user)
        print(f"User {user} removed successfully.")
    else:
        print("User not found.")

def update_user(users_list, dp_ids_list, user_holdings, logged_in_users):
    user = input("Enter username to update: ")
    if user in users_list:
        new_user = input("Enter new username: ")
        new_dp_id = input("Enter new DP ID: ")
        users_list[users_list.index(user)] = new_user
        dp_ids_list[users_list.index(new_user)] = new_dp_id
        user_holdings[new_user] = user_holdings.pop(user)
        print(f"User {user} updated to {new_user}.")
    else:
        print("User not found.")

# Existing function to add holdings and track distinct stocks
def add_holdings(user, stock, quantity):
    holdings = user_holdings.get(user, [])
    stock_found = False
    for i, (s, q) in enumerate(holdings):
        if s == stock:
            holdings[i] = (stock, q + quantity)
            stock_found = True
            break
    if not stock_found:
        holdings.append((stock, quantity))
        distinct_stocks.add(stock)  # Add stock to the set of distinct stocks

    user_holdings[user] = holdings

    print(f"Holdings for {user}:")
    for holding in user_holdings[user]:
        print(f"Stock: {holding[0]}, Quantity: {holding[1]}")

# Function to display distinct stocks
def display_distinct_stocks():
    if distinct_stocks:
        print("Distinct stocks purchased by all users:")
        for stock in distinct_stocks:
            print(stock)
    else:
        print("No stocks have been purchased yet.")

# Main menu function
def main():
    current_user = None  # Track the current logged-in user
    while True:
        print("\nMenu:")
        print("1. Register New User")
        print("2. Login")
        print("3. Purchase Stocks")
        print("4. See Your Holdings")
        print("5. Display Logged-In Users")
        print("6. Remove a User")
        print("7. Update User Information")
        print("8. Display Distinct Stocks")
        print("9. Exit")

        choice = input("Select an option: ")

        if choice == "1":
            register_user(users_list, dp_ids_list, user_holdings)
        elif choice == "2":
            current_user = login_user(users_list, dp_ids_list, logged_in_users)
            if current_user:
                print(f"Welcome, {current_user}!")
        elif choice == "3":
            if current_user:
                purchase_stocks(current_user)
            else:
                print("Please log in first.")
        elif choice == "4":
            if current_user:
                view_holdings(current_user)
            else:
                print("Please log in first.")
        elif choice == "5":
            display_logged_in_users()
        elif choice == "6":
            remove_user(users_list, dp_ids_list, user_holdings, logged_in_users)
        elif choice == "7":
            update_user(users_list, dp_ids_list, user_holdings, logged_in_users)
        elif choice == "8":
            display_distinct_stocks()
        elif choice == "9":
            print("Thank you for choosing us.")
            break
        else:
            print("Invalid option. Please try again.")

if __name__ == "__main__":
    main()
