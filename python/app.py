from flask import Flask, request, jsonify

# Initialize Flask app
app = Flask(__name__)

# In-memory user store (temporary, for testing)
users = {}

@app.route('/register', methods=['POST'])
def register():
    """Register a new user"""
    email = request.form.get('email')
    password = request.form.get('password')

    if email in users:
        return jsonify({'message': 'Email already exists'}), 400

    users[email] = password  # No hashing (only for testing)

    return jsonify({'message': 'Account created'}), 200

@app.route('/login', methods=['POST'])
def login():
    """Login user"""
    email = request.form.get('email')
    password = request.form.get('password')

    if email in users and users[email] == password:
        return jsonify({'message': 'Login successful'}), 200

    return jsonify({'message': 'Invalid credentials'}), 401

@app.route('/logout', methods=['GET'])
def logout():
    """Logout user (Not needed without sessions)"""
    return jsonify({'message': 'Logged out successfully'}), 200

if __name__ == '__main__':
    app.run(debug=True)
