#include<iostream>
using namespace std;

class stack {
private:

    string* a;
    int l,s=NULL;

public:
 stack(){
    a=nullptr;
    l=-1;
    s=0;
 }
    void menu() {
        cout<<" Welcome to Stack Operation "<<endl<<" 1. Create Parking Lot(size)"<<endl<<" 2. Park car (push)"<<endl<<" 3. Remove car (pop)"<<endl<<" 4. show last entered car(peek)"<<endl<< "5. IsEmpty"<<endl<<" 6. Exit"<<endl;
        int y;
        cout << "Enter your choice: ";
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
        } else if (y == 5) {
            clear();
            isEmpty();
        } else if (y == 6) {
            clear();
            cout << "Closing Parking Gate ";
        }
        else if(y==4){
            clear();
            peek();
        }
        else{
            clear();
            cout<<"Enter no between 1 to 6 only"<<endl;
            menu();
        }
    }

    void size() {
        if(s==NULL){
        cout << "enter size of Parking lot" << endl;
        cin >> s;
        if (s <= 0) {
            cout << "Invalid size. Please enter a positive integer." << endl;
            size();
        }
        else{
            a = new string[s];
            l = 0;
            clear();
            menu();
        }
        }
        else{
            cout<<"Parking lot of capacity "<<s<<" already exist in memory"<<endl;
            cout<<"1. Do you want to destroy it and create new Space"<<endl<<"2. To retain old space"<<endl;
            int c;
            cout<<"Enter your choice: ";
            cin>>c;
            switch(c){
            case(1):
            {
                cout << "enter size of Parking lot" << endl;
                cin >> s;
                if (s <= 0) {
                    cout << "Invalid size. Please enter a positive integer." << endl;
                    size();
                    }
                else
                {
                    a = new string[s];
                    l = -1;
                }
            }
            case(2):{ 
                clear();
                menu();
            }
            default:{
                clear();
                size();
            }
            }
        }
    }

    void push() {
        if(s!=NULL){
            if (l != s - 1) {
                cout << "Enter Car unique no.(It is allocated by security eg.121r3)" << endl;
                string e;
                cin >> e;
                l++;
                a[l] = e;
                
                clear();
                display();
            } 
            else {
                cout << "Parking is full" << endl;
                display();
            }
            menu(); 
        }
        else{
            cout<<"Please enter size of parking lot then come here"<<endl;
            menu();
        }
    }

    void pop() {
        if(s!=0){
            if (l != -1) {
                cout << "Car is unparked  " << endl <<"Security No. "<< a[l]<<endl;
                l--;
                display();
            } else {
                cout << "Parking is empty" << endl;
                display();
            }
            menu();
        }
        else{
            cout<<"Please enter size of parking lot then come here"<<endl;
            menu();
        }

    }

    void peek() {
        if(s!=0){
            if (l != -1) {
                cout << "Last entered vehicle Code : " << a[l] << endl;
            } else {
                cout << "Parkings is empty" << endl;
            }
            menu();
        }
        else{
            cout<<"Please enter size of parking lot then come here"<<endl;
            menu();
        }
    }

    void display() {
        if(s!=0){
            clear();
            cout<<"Unique code of vehicle enter are:"<<endl;
            for (int i = l; i >= 0; i--) {
                cout << a[i] << endl;
            }
            menu();
        }
        else{
            cout<<"Please enter size of parking lot then come here"<<endl;
            menu();
        }
    }
    void isEmpty() {
    if(l>=0 && l<s ||l==-1){
        cout<<"stack is underflow"<<endl;
        menu();
    }
    else{cout<<"stack is overflow"<<endl;
    menu();
    }
}


    void clear() {
        system("clear");
    }
    ~stack(){
        delete[] a;
    }
};

int main() {
    stack s;
    s.menu();

    return 0;
}
