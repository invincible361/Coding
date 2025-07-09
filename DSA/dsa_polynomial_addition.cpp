#include<iostream>
using namespace std;

class polynomial_add {
private:
    int n, m, length;
    int* poly1;
    int* poly2;


public:
polynomial_add(){
    m=0;
    n=0;
}
void menu(){
    cout<<"welcome to Polynomial Adddition Program"<<endl<<"Press 1 to enter to enter Polynomial "<<endl<<"press 2 to see Polynomial equation "<<endl<<"PRESS 3 TO ADD POLYNOMIAL EQUATION"<<endl<<"Press 4 to exit"<<endl;
    int c;
    cout<<"enter your choice  ";
    cin>>c;
    if(c==1){
        if(n==0||m==0){
        clear();
        polynomial();
        elements();
        }
        else{
            cout<<"There is polynomial in memory "<<endl<<"Press 1 if  you want to keep existing "<<endl<<"Press 2 if you want to creat new"<<endl;
            int y;
            cout<<"Enter your choice ";
            cin>>y;
            if(y==1){
                menu();
            }
            else if(y==2){
                clear();
                polynomial();
                elements();
            }
        }
    }
    else if(c==2)
    {
        if(n!=0||m!=0)
        {
            clear();
            show();
        }
        else{
            clear();
            cout<<"There is no polynomial in Memory"<<endl;
        }
    }
    else if(c==3)
    {
        clear();
        add();
    }
    else if(c==4)
    {
        clear();     
    }
}
    void polynomial()
    {
        clear();
        cout << "Enter degree of 1st polynomial: ";
        cin >> n;
        n++;
        cout << "Enter degree of 2nd polynomial: ";
        cin >> m;
        m++;

        poly1 = new int[n];
        poly2 = new int[m];
        clear();
        
    }
    void show()
    {
        clear();
        cout<<"1st polynomial "<<endl;
        for(int i=0;i<n;i++)
        {
            cout<<poly1[i];
            if(i!=0)
            {
                cout<<" X ^ "<<i;
            }
            if(i!=n-1)
            {
                cout<<" + ";
            }
        }
        cout<<endl<<"2nd polynomial "<<endl;
        for(int i=0;i<m;i++)
        {
            cout<<poly2[i];
            if(i!=0)
            {
                cout<<" X ^ "<<i;
            }
            if(i!=m-1)
            {
                cout<<" + ";
            }
        }
        cout<<endl;
        menu();
    }
    void clear(){
        system("clear");
    }

    void elements()
    { 
        clear();
        cout << "Enter elements of polynomial 1st:" << endl;
        for (int i = 0; i < n; i++) {
            cin >> poly1[i];
        }

        cout << "Enter elements of polynomial 2nd:" << endl;
        for (int i = 0; i < m; i++) {
            cin >> poly2[i];
        }
        menu();
    }

    void add() {
        clear();
        length = (n > m) ? n : m;
        int* sum = new int[length];

        for (int i = 0; i < n; i++) {
            sum[i] += poly1[i];
        }

        for (int i = 0; i < m; i++) {
            sum[i] += poly2[i];
        }

        cout <<endl<< "Addition of these two polynomials is:" << endl;
        for(int i=0;i<length;i++)
        {
            cout<<sum[i];
            if(i!=0){
                cout<<" X ^ "<<i;}
            if(i!=length-1){
                cout<<" + ";}
        }
        cout<<endl;

        menu();
    }

    ~polynomial_add() {//deconstructor to delete dynamically created array in runtime
        delete[] poly1;
        delete[] poly2;
    }
};

int main() {
    polynomial_add p1;
    p1.menu();
}
