#include<iostream>
using namespace std;

class queue {
private:
    int *a;
    int front, rear;
    int size;
public:
    queue() {
        cout << "Enter size of the queue you want to create: ";
        cin >> size;
        a = new int[size];
        front = rear = 0;
    }

    void enqueue() {
        if ((rear + 1) % size == front) {
            cout << "Queue is full. Cannot enqueue." << endl;
            return;
        }

        cout << "Enter element: ";
        int ele;
        cin >> ele;
        a[rear] = ele;
        rear = (rear + 1) % size;
    }

    void display() {
        cout << "Displaying the queue:" << endl;
        if (front == rear) {
            cout << "Queue is empty." << endl;
            return;
        }

        int i = front;
        while (i != rear) {
            cout << a[i] << endl;
            i = (i + 1) % size;
        }
    }

    void dequeue() {
        if (front == rear) {
            cout << "Queue is empty. Cannot dequeue." << endl;
            return;
        }

        cout << "Dequeued element: " << a[front] << endl;
        front = (front + 1) % size;
    }
};

int main() {
    queue q;
    int choice;

    do {
        cout << "\nMenu:" << endl;
        cout << "1. Enqueue" << endl;
        cout << "2. Dequeue" << endl;
        cout << "3. Display" << endl;
        cout << "4. Exit" << endl;
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
        case 1:
            q.enqueue();
            break;
        case 2:
            q.dequeue();
            break;
        case 3:
            q.display();
            break;
        case 4:
            cout << "Exiting..." << endl;
            break;
        default:
            cout << "Invalid choice. Please try again." << endl;
        }

    } while (choice != 4);

    return 0;
}
