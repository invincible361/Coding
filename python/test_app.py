import pytest
from app import app

@pytest.fixture
def client():
    """Set up test client."""
    app.config['TESTING'] = True
    with app.test_client() as client:
        yield client

def test_register(client):
    """Test user registration."""
    response = client.post('/register', data={'email': 'test@example.com', 'password': 'password123'})
    assert response.status_code == 200
    assert b'Account created' in response.data

def test_login_success(client):
    """Test successful login."""
    client.post('/register', data={'email': 'test@example.com', 'password': 'password123'})  # Register user first
    response = client.post('/login', data={'email': 'test@example.com', 'password': 'password123'})
    
    assert response.status_code == 200
    assert b'Login successful' in response.data

def test_login_fail(client):
    """Test login with incorrect credentials."""
    response = client.post('/login', data={'email': 'wrong@example.com', 'password': 'wrongpassword'})
    
    assert response.status_code == 401
    assert b'Invalid credentials' in response.data

def test_duplicate_registration(client):
    """Test registering the same email twice."""
    client.post('/register', data={'email': 'test@example.com', 'password': 'password123'})  # First registration
    response = client.post('/register', data={'email': 'test@example.com', 'password': 'newpassword'})  # Duplicate registration
    
    assert response.status_code == 400
    assert b'Email already exists' in response.data

def test_logout(client):
    """Test logout endpoint (should always return success)."""
    response = client.get('/logout')
    
    assert response.status_code == 200
    assert b'Logged out successfully' in response.data
