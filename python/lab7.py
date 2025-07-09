import yfinance as yf
import datetime as dt

users_list = []
dp_ids_list = []
user_holdings = {}
log = []
logged_in_users = []

stock_prices = {}

def fetch_stock_prices():
    global stock_prices
    tickers = ["RELIANCE.NS", "ADANI.NS", "ICICIBANK.NS"]
    stock_data = yf.download(tickers, period="1d", interval="1m")
    
    stock_prices = {ticker: stock_data['Close'][ticker].iloc[-1] for ticker in tickers}  # Dictionary comprehension
    print("Updated stock prices:")
    for stock, price in stock_prices.items():
        print(f"{stock}: ${price:.2f}")

def loginactivity():
    time = dt.datetime.now().strftime('%H:%M:%S')
    return time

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
    user_holdings[user] = holdings

    print(f"Holdings for {user}:")
    for holding in user_holdings[user]:
        print(f"Stock: {holding[0]}, Quantity: {holding[1]}")

def register_user(users_list, dp_ids_list, user_holdings):
    name = input("Enter your name: ").upper()
    dp_id = input("Enter your DP id: ").upper()
    if name and dp_id:
        if name not in users_list:
            users_list.append(name)
            dp_ids_list.append(dp_id)
            user_holdings[name] = []
            time = loginactivity()
            log.append((name, dp_id, time))
            print(log)
            print("User registered successfully.")
        else:
            print("User already exists.")
    else:
        print("Please enter both name and DP id.")

def login_user(users_list, dp_ids_list, logged_in_users):
    name = input("Enter your name: ").upper()
    dp_id = input("Enter your DP id: ").upper()
    if name in users_list and dp_id in dp_ids_list:
        if name not in logged_in_users:
            logged_in_users.append(name)
        print("Authorized successfully")
        time = loginactivity()
        log.append((name, dp_id, time))
        print(log)
        return name
    else:
        print("Invalid credentials. Please check your name and DP ID.")
        return None

def purchase_stocks(current_user):
    fetch_stock_prices()  # Fetch the latest stock prices

    print("List of companies in stock exchange:")
    for stock, price in stock_prices.items():
        print(f"{stock}: ${price:.2f}")  # Dictionary comprehension used to store prices
    
    company = input("Select company to invest in (e.g., RELIANCE.NS): ").upper()
    
    if company in stock_prices:
        while True:
            try:
                quantity = int(input("Enter number of shares you want: "))
                if quantity > 0:
                    break
                else:
                    print("The number of shares must be greater than zero. Please try again.")
            except ValueError:
                print("Invalid input. Please enter a valid number.")
        
        total = stock_prices[company] * quantity
        add_holdings(current_user, company, quantity)
        print(f'Invested in {quantity} shares of {company}. Total amount: ${total:.2f}')
        log.append(loginactivity())
        print(log)
    else:
        print("Invalid company selected. Try again.")

def view_holdings(current_user):
    if current_user in user_holdings and user_holdings[current_user]:
        print(f"Holdings for {current_user}:")
        for holding in user_holdings[current_user]:
            print(f"Stock: {holding[0]}, Quantity: {holding[1]}")
    else:
        print("No holdings found for this user.")

def display_logged_in_users():
    # List comprehension to format logged-in users
    users_display = [f"{user} (logged in)" for user in logged_in_users]
    if users_display:
        print("List of Logged-In Users:")
        for user in users_display:
            print(user)
        print(f"Total: {len(logged_in_users)}")
    else:
        print("No users are currently logged in.")

def remove_user(users_list, dp_ids_list, user_holdings, logged_in_users):
    if users_list:
        user_to_remove = input("Select a user to remove: ").upper()
        if user_to_remove in users_list:
            index = users_list.index(user_to_remove)
            users_list.pop(index)
            dp_ids_list.pop(index)
            user_holdings.pop(user_to_remove, None)
            logged_in_users = [user for user in logged_in_users if user != user_to_remove]  # List comprehension
            print(f"User {user_to_remove} removed successfully.")
        else:
            print("User not found.")
    else:
        print("No users available to remove.")

def update_user(users_list, dp_ids_list, user_holdings, logged_in_users):
    if users_list:
        user_to_update = input("Select a user to update: ").upper()
        if user_to_update in users_list:
            new_name = input("Enter the new name: ").upper()
            new_dp_id = input("Enter the new DP id: ").upper()
            if new_name and new_dp_id:
                index = users_list.index(user_to_update)
                users_list[index] = new_name
                dp_ids_list[index] = new_dp_id
                user_holdings[new_name] = user_holdings.pop(user_to_update)
                logged_in_users = [new_name if user == user_to_update else user for user in logged_in_users]  # List comprehension
                print("User information updated successfully.")
            else:
                print("Please enter both new name and DP id.")
        else:
            print("User not found.")
    else:
        print("No users available to update.")

def invert_dictionary(d):
    return {v: k for k, v in d.items()}  # Dictionary comprehension

def merge_dictionaries(*dicts):
    result = {}
    for d in dicts:
        result.update(d)
    return result

def filter_elements(d, condition):
    return {k: v for k, v in d.items() if condition(k, v)}  # Dictionary comprehension

def create_index(collection):
    return {item: index for index, item in enumerate(collection)}  # Dictionary comprehension

def find_max_min(d):
    max_key = max(d, key=d.get)
    min_key = min(d, key=d.get)
    return max_key, min_key

def replace_values(lst, mapping):
    return [mapping.get(item, item) for item in lst]  # List comprehension

def main():
    current_user = None  # Initialize the current user variable

    while True:
        print("\nMenu:")
        print("1. Register New User")
        print("2. Login")
        print("3. Purchase Stocks")
        print("4. See Your Holdings")
        print("5. Display Logged-In Users")
        print("6. Remove a User")
        print("7. Update User Information")
        print("8. Exit")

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
            print("Thank you for choosing us.")
            break
        else:
            print("Invalid option. Please try again.")

if __name__ == "__main__":
    main()
import yfinance as yf
import datetime as dt
from functools import reduce  # Import reduce from functools

users_list = []
dp_ids_list = []
user_holdings = {}
log = []
logged_in_users = []

stock_prices = {}

def fetch_stock_prices():
    global stock_prices
    tickers = ["RELIANCE.NS", "ADANI.NS", "ICICIBANK.NS"]
    stock_data = yf.download(tickers, period="1d", interval="1m")
    
    stock_prices = {ticker: stock_data['Close'][ticker].iloc[-1] for ticker in tickers}  # Dictionary comprehension
    print("Updated stock prices:")
    for stock, price in stock_prices.items():
        print(f"{stock}: ${price:.2f}")

def loginactivity():
    time = dt.datetime.now().strftime('%H:%M:%S')
    return time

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
    user_holdings[user] = holdings

    print(f"Holdings for {user}:")
    for holding in user_holdings[user]:
        print(f"Stock: {holding[0]}, Quantity: {holding[1]}")

# Lambda with map() to transform names to uppercase
def register_user(users_list, dp_ids_list, user_holdings):
    name = input("Enter your name: ").upper()
    dp_id = input("Enter your DP id: ").upper()
    if name and dp_id:
        if name not in users_list:
            users_list.append(name)
            dp_ids_list.append(dp_id)
            user_holdings[name] = []
            time = loginactivity()
            log.append((name, dp_id, time))
            print(log)
            print("User registered successfully.")
        else:
            print("User already exists.")
    else:
        print("Please enter both name and DP id.")

def login_user(users_list, dp_ids_list, logged_in_users):
    name = input("Enter your name: ").upper()
    dp_id = input("Enter your DP id: ").upper()
    if name in users_list and dp_id in dp_ids_list:
        if name not in logged_in_users:
            logged_in_users.append(name)
        print("Authorized successfully")
        time = loginactivity()
        log.append((name, dp_id, time))
        print(log)
        return name
    else:
        print("Invalid credentials. Please check your name and DP ID.")
        return None

def purchase_stocks(current_user):
    fetch_stock_prices()  # Fetch the latest stock prices

    print("List of companies in stock exchange:")
    for stock, price in stock_prices.items():
        print(f"{stock}: ${price:.2f}")  # Dictionary comprehension used to store prices
    
    company = input("Select company to invest in (e.g., RELIANCE.NS): ").upper()
    
    if company in stock_prices:
        while True:
            try:
                quantity = int(input("Enter number of shares you want: "))
                if quantity > 0:
                    break
                else:
                    print("The number of shares must be greater than zero. Please try again.")
            except ValueError:
                print("Invalid input. Please enter a valid number.")
        
        total = stock_prices[company] * quantity
        add_holdings(current_user, company, quantity)
        print(f'Invested in {quantity} shares of {company}. Total amount: ${total:.2f}')
        log.append(loginactivity())
        print(log)
    else:
        print("Invalid company selected. Try again.")

def view_holdings(current_user):
    if current_user in user_holdings and user_holdings[current_user]:
        print(f"Holdings for {current_user}:")
        # Using map() with lambda to format holdings information
        formatted_holdings = map(lambda holding: f"Stock: {holding[0]}, Quantity: {holding[1]}", user_holdings[current_user])
        for holding in formatted_holdings:
            print(holding)
    else:
        print("No holdings found for this user.")

# Lambda with filter() to find users whose names start with a specific letter
def filter_users_by_letter(letter):
    filtered_users = filter(lambda user: user.startswith(letter.upper()), users_list)
    return list(filtered_users)

# Lambda with reduce() to calculate total investment value
def total_investment(current_user):
    if current_user in user_holdings:
        holdings = user_holdings[current_user]
        total_value = reduce(lambda total, holding: total + (stock_prices.get(holding[0], 0) * holding[1]), holdings, 0)
        print(f"Total investment for {current_user}: ${total_value:.2f}")
    else:
        print("No holdings for this user.")

def display_logged_in_users():
    users_display = [f"{user} (logged in)" for user in logged_in_users]
    if users_display:
        print("List of Logged-In Users:")
        for user in users_display:
            print(user)
        print(f"Total: {len(logged_in_users)}")
    else:
        print("No users are currently logged in.")

def remove_user(users_list, dp_ids_list, user_holdings, logged_in_users):
    if users_list:
        user_to_remove = input("Select a user to remove: ").upper()
        if user_to_remove in users_list:
            index = users_list.index(user_to_remove)
            users_list.pop(index)
            dp_ids_list.pop(index)
            user_holdings.pop(user_to_remove, None)
            logged_in_users = [user for user in logged_in_users if user != user_to_remove]
            print(f"User {user_to_remove} removed successfully.")
        else:
            print("User not found.")
    else:
        print("No users available to remove.")

def update_user(users_list, dp_ids_list, user_holdings, logged_in_users):
    if users_list:
        user_to_update = input("Select a user to update: ").upper()
        if user_to_update in users_list:
            new_name = input("Enter the new name: ").upper()
            new_dp_id = input("Enter the new DP id: ").upper()
            if new_name and new_dp_id:
                index = users_list.index(user_to_update)
                users_list[index] = new_name
                dp_ids_list[index] = new_dp_id
                user_holdings[new_name] = user_holdings.pop(user_to_update)
                logged_in_users = [new_name if user == user_to_update else user for user in logged_in_users]
                print("User information updated successfully.")
            else:
                print("Please enter both new name and DP id.")
        else:
            print("User not found.")
    else:
        print("No users available to update.")

def main():
    current_user = None

    while True:
        print("\nMenu:")
        print("1. Register New User")
        print("2. Login")
        print("3. Purchase Stocks")
        print("4. See Your Holdings")
        print("5. Display Logged-In Users")
        print("6. Remove a User")
        print("7. Update User Information")
        print("8. Filter Users by Letter")
        print("9. Total Investment")
        print("10. Exit")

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
            letter = input("Enter the starting letter of the users: ").upper()
            filtered_users = filter_users_by_letter(letter)
            print(f"Users starting with '{letter}': {', '.join(filtered_users)}")
        elif choice == "9":
            if current_user:
                total_investment(current_user)
            else:
                print("Please log in first.")
        elif choice == "10":
            print("Thank you for choosing us.")
            break
        else:
            print("Invalid option. Please try again.")

if __name__ == "__main__":
    main()
