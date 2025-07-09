import streamlit as st

if "users_list" not in st.session_state:
    st.session_state.users_list = []
if "dp_ids_list" not in st.session_state:
    st.session_state.dp_ids_list = []
if "user_holdings" not in st.session_state:
    st.session_state.user_holdings = {}
if "stock_prices" not in st.session_state:
    st.session_state.stock_prices = {"RELIANCE": 1200.04, "ADANI": 2300.34, "ICICIBANK": 3445.34}
if "logged_in_users" not in st.session_state:
    st.session_state.logged_in_users = []

def add_holdings(user, stock, quantity):
    holdings = st.session_state.user_holdings.get(user, [])
    stock_found = False
    for i, (s, q) in enumerate(holdings):
        if s == stock:
            holdings[i] = (stock, q + quantity)
            stock_found = True
            break
    if not stock_found:
        holdings.append((stock, quantity))#append function
    st.session_state.user_holdings[user] = holdings

    st.write(f"Holdings for {user}:")
    for holding in st.session_state.user_holdings[user]:
        st.write(f"Stock: {holding[0]}, Quantity: {holding[1]}")

def register_user():
    st.subheader("Register New User")
    name = st.text_input("Enter your name: ").upper()
    dp_id = st.text_input("Enter your DP id: ").upper()
    if st.button("Register"):
        if name and dp_id:
            if name not in st.session_state.users_list:
                st.session_state.users_list.append(name)#append function
                st.session_state.dp_ids_list.append(dp_id)#append function
                st.session_state.user_holdings[name] = [] 
                st.success("User registered successfully.")
            else:
                st.warning("User already exists.")
        else:
            st.error("Please enter both name and DP id.")

def login_user():
    st.subheader("Login")
    name = st.text_input("Enter your name: ").upper()
    dp_id = st.text_input("Enter your DP id: ").upper()
    if st.button("Login"):
        if name in st.session_state.users_list and dp_id in st.session_state.dp_ids_list:
            st.session_state.current_user = name
            if name not in st.session_state.logged_in_users:
                st.session_state.logged_in_users.append(name)
            st.success("Authorized successfully")
            return True
        else:
            st.error("Invalid credentials. Please check your name and DP ID.")
    return False

def purchase_stocks():
    st.subheader("Purchase Stocks")
    if 'current_user' in st.session_state:
        st.write("List of companies in stock exchange:")
        for stock, price in st.session_state.stock_prices.items():
            st.write(f"{stock}: ${price:.2f}")
        company = st.selectbox("Select company to invest in:", list(st.session_state.stock_prices.keys())).upper()
        quantity = st.number_input("Enter number of shares you want:", min_value=1, step=1)
        if st.button("Invest"):
            if company in st.session_state.stock_prices:
                total = st.session_state.stock_prices[company] * quantity
                add_holdings(st.session_state.current_user, company, quantity)
                st.write(f'Invested in {quantity} shares of {company}. Total amount: ${total:.2f}')
            else:
                st.error("Invalid company selected. Try again.")
    else:
        st.error("Please log in first to purchase stocks.")

def view_holdings():
    st.subheader("View Holdings")
    if 'current_user' in st.session_state:
        name = st.session_state.current_user
        if name in st.session_state.user_holdings and st.session_state.user_holdings[name]:
            st.write(f"Holdings for {name}:")
            for holding in st.session_state.user_holdings[name]:
                st.write(f"Stock: {holding[0]}, Quantity: {holding[1]}")
        else:
            st.write("No holdings found for this user.")
    else:
        st.error("Please log in first to view holdings.")

def display_logged_in_users():
    st.subheader("List of Logged-In Users")
    if st.session_state.logged_in_users:
        for user in st.session_state.logged_in_users:
            st.write(user)
    else:
        st.write("No users are currently logged in.")

def remove_user():
    st.subheader("Remove a User")
    if st.session_state.users_list:
        user_to_remove = st.selectbox("Select a user to remove", st.session_state.users_list)
        if st.button("Remove User"):
            index = st.session_state.users_list.index(user_to_remove)
            st.session_state.users_list.pop(index)#pop method
            st.session_state.dp_ids_list.pop(index)
            st.session_state.user_holdings.pop(user_to_remove, None)
            st.session_state.logged_in_users.remove(user_to_remove)
            st.success(f"User {user_to_remove} removed successfully.")
    else:
        st.write("No users available to remove.")

def update_user():
    st.subheader("Update User Information")
    if st.session_state.users_list:
        user_to_update = st.selectbox("Select a user to update", st.session_state.users_list)
        new_name = st.text_input("Enter the new name", value=user_to_update).upper()
        new_dp_id = st.text_input("Enter the new DP id", value=st.session_state.dp_ids_list[st.session_state.users_list.index(user_to_update)]).upper()
        if st.button("Update User"):
            if new_name and new_dp_id:
                index = st.session_state.users_list.index(user_to_update)#index function
                st.session_state.users_list[index] = new_name#updating value using index value
                st.session_state.dp_ids_list[index] = new_dp_id
                st.session_state.user_holdings[new_name] = st.session_state.user_holdings.pop(user_to_update)
                if user_to_update in st.session_state.logged_in_users:
                    st.session_state.logged_in_users[st.session_state.logged_in_users.index(user_to_update)] = new_name
                st.success("User information updated successfully.")
            else:
                st.error("Please enter both new name and DP id.")
    else:
        st.write("No users available to update.")

def main():
    st.title("Welcome to Stockers")
    
    options = ["Register New User", "Login", "Purchase Stocks", "See Your Holdings", "Display Logged-In Users", "Remove a User", "Update User Information", "Exit"]
    choice = st.selectbox("Select an option", options)
    
    if choice == "Register New User":
        register_user()
    elif choice == "Login":
        if login_user():
            st.write(f"Welcome, {st.session_state.current_user}!")
    elif choice == "Purchase Stocks":
        purchase_stocks()
    elif choice == "See Your Holdings":
        view_holdings()
    elif choice == "Display Logged-In Users":
        display_logged_in_users()
    elif choice == "Remove a User":
        remove_user()
    elif choice == "Update User Information":
        update_user()
    elif choice == "Exit":
        st.write("Thank you for choosing us.")

if __name__ == "__main__":
    main()
