#include<iostream>
using namespace std;

class queue {
    int f, b, element, size;
    int* arr;  // Use a dynamic array for the queue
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
        int c;
        cin >> c;
        if (c == 1) {
            clear();
            enqueue();
        }
        else if (c == 2) {
            clear();
            dequeue();
        }
        else if (c == 3) {
            clear();
            display();
        }
        else if (c == 4) {
            clear();
        }
        else{
            cout<<"only input from 1 to 4 is valid"<<endl;
            menu();
        }
    }

    void display() {
        clear();
        for (int i = f + 1; i < b; i++) {
            cout << arr[i] << " ";
        }
        cout << endl;
        menu();
        
    }

    queue() {
        cout << "Enter size of the queue to be created: ";
        cin >> size;
        arr = new int[size];
        cout << "Queue of size " << size << " is created." << endl;
        b = 0;
        f = -1;
        menu();
    }

    ~queue() {
        delete[] arr;
    }

    bool isFull() {
        return (b == size - 1);
    }

    bool isEmpty() {
        return (f == b - 1 || b == -1 || f == size - 1);
    }

    void enqueue() {
        clear();
        if (isFull()) {
            cout << "Queue is full. Cannot enqueue." << endl;
            menu();
        }
        else {
            cout << "Enter the element you want to enqueue: ";
            cin >> element;
            arr[b] = element;
            b++;
            menu();
        }
    }

    void dequeue() {
        clear();
        if (isEmpty()) {
            cout << "Queue is empty. Cannot dequeue." << endl;
            menu();
        }
        else {
            cout << "Removing element: " << arr[f + 1] << endl;
            f++;
            menu();
        }
    }
};

int main() {
    queue q;
    return 0;
}
