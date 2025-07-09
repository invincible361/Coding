#include<iostream>
using namespace std;

class stack {
private:
    int *a;
    int s, l;

public:
    void menu() {
        cout<<"welcome to stack operation "<<endl<<"press 1 to Create size of Stack"<<endl<<"press 2 to push element"<<endl<<"press 3 to pop element "<<endl<<"press 4 to display"<<endl<<"press 5 to exit"<<endl;
        int y;
        cout << "enter your choice ";
        cin >> y;

        if (y == 1) {
            clear();
            size();
        } else if (y == 2) {
            clear();
            push();
        } else if (y == 3) {
            clear();
            pop();
        } else if (y == 4) {
            clear();
            display();
        } else if (y == 5) {
            clear();
            cout << "closing stack";
        }
        else if(y<0||y>5){
            clear();
            cout<<"input only from 1 to 5"<<endl;
            menu();
        }
    }

    void size() {
        cout << "enter size of Stack" << endl;
        cin >> s;
        a = new int[s];
        l = -1;
        menu();
    }

    void push() {
        if (l != s - 1) {
            cout << "Enter element you want to add" << endl;
            int e;
            cin >> e;
            l++;
            a[l] = e;
        } else {
            cout << "stack is overflow" << endl;
        }
        menu();
    }

    void pop() {
        if (l != -1) {
            cout << "popping element " << endl << a[l];
            l--;
        } else {
            cout << "stack is empty" << endl;
        }
        menu();
    }

    void peek() {
        if (l != -1) {
            cout << "Top element: " << a[l] << endl;
        } else {
            cout << "stack is empty" << endl;
        }
        menu();
    }

    void display() {
        for (int i = l; i >= 0; i--) {
            cout << a[i] << endl;
        }
        menu();
    }

    void clear() {
        system("clear");
    }
};

int main() {
    stack s;
    s.menu();

    return 0;
}
