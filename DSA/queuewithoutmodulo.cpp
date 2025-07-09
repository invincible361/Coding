#include<iostream>
using namespace std;
class queue{
    private:
    int *a;
    int front,rear;
    int size;
    public:
    queue(){
        cout<<"enter value of queue you want to create"<<endl;
        
        cin>>size;
        a=new int[size];
        front=rear=-1;

    }
    void enqueue() {
    if ((front == 0 && rear == size - 1) || (rear == front - 1)) {
        cout << "Queue is full" << endl;
        return;
    }

    if (rear == -1 && front == -1) {
        rear = front = 0;
    } else if (rear == size - 1) {
        rear = 0;
    } else {
        rear++;
    }

    int ele;
    cout << "Enter element to enqueue: ";
    cin >> ele;
    a[rear] = ele;
}

    void display() {
    cout << "Displaying" << endl;
    if (rear == -1) {
        cout << "Queue is empty" << endl;
        return;
    }

    if (rear >= front) {
        for (int i = front; i <= rear; i++) {
            cout << a[i] << endl;
        }
    } else {
        for (int i = front; i < size; i++) {
            cout << a[i] << endl;
        }
        for (int i = 0; i <= rear; i++) {
            cout << a[i] << endl;
        }
    }
}

    void dequeue() {
    if (rear == -1) {
        cout << "Queue is empty" << endl;
        return;
    }

    cout << "Dequeued element: " << a[front] << endl;

    if (front == rear) {
        front = rear = -1;
    } else if (front == size - 1) {
        front = 0;
    } else {
        front++;
    }
}

};
int main()
{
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