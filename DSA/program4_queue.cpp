#include<iostream>
using namespace std;

class Node {
public:
    string license;
    string Apartment;
    Node* next;

    Node(string license,string Apartment){

        this->license=license;
        this->Apartment=Apartment;
        next = nullptr;
    }
};

class queue {
private:
    Node* front;
    Node* rear;

public:
    void clear() {
        system("clear");
    }

    void menu() {
        cout << "Welcome to KSST Front Gate" << endl
             << "1. Entry" << endl
             << "2. Exit" << endl
             << "3. Vehicle's Entered" << endl
             << "4. EXIT" << endl;

        int choice;
        cin >> choice;

        if (choice == 1) {
            clear();
            enqueue();
        } else if (choice == 2) {
            clear();
            dequeue();
        } else if (choice == 3) {
            clear();
            display();
        } else if (choice == 4) {
            clear();
        }
    }

    queue() {
        front = rear = nullptr;
        menu();
    }

    ~queue() {
        while (front != nullptr) {
            Node* temp = front;
            front = front->next;
            delete temp;
        }
    }

    void enqueue() {
        string license;
        string Apartment;
        cout << "Enter Vehicle no.(eg. HR12AK5646): ";
        cin >> license;
        cout<<"Enter Apartment no(eg. A-606):";
        cin>>Apartment;


        Node* newNode = new Node(license,Apartment);

        if (rear == nullptr) {//if it is our first enqueue then initializing rear and front
            front = rear = newNode;
        } else {
            rear->next = newNode;//else we will increase rear value only
            rear = newNode;
        }

        menu();
    }

    void dequeue() {
        if (front == nullptr) {
            cout << "Queue is empty. Cannot dequeue." << endl;
        } else {
            Node* temp = front;
            cout << "Removing element: " << temp->license << temp->Apartment<< endl;
            front = front->next;
            delete temp;
        }

        menu();
    }

    void display() {
        Node* current = front;

        while (current != nullptr) {
            cout << current->license << " "<<current->Apartment<<endl;
            current = current->next;
        }

        cout << endl;
        menu();
    }
};

int main() {
    queue q;
    return 0;
}
