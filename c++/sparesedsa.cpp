#include<iostream>
using namespace std;

class matrix {
private:
    int row,col,count;
public:
matrix()
{
    cout<<"Welcome to matrix creator"<<endl;
    cout<<"enter number of rows you want "<<endl;
    cin>>row;
    cout<<"enter number of columns you want "<<endl;
    cin>>col;
}
    void getelement() {
        int a[row][col];
        for (int m = 0; m < row; m++) {
            for (int n = 0; n < col; n++) {
                cout << "Enter element for " << m << " " << n << ": ";
                cin >> a[m][n];
            }
        }
         for (int i = 0; i < row; i++) {
            for (int j = 0; j < col; j++) {
                cout << a[i][j] << " ";
            }
            cout << endl;
        }
        cout<<"do you want to search for any specific position element in matric"<<endl<<"1 = yes"<<endl<<"2 = No"<<endl;
        int h;
        cin>>h;
        if(h==1){
            int rows,column;
            cout<<"enter row and column you want to search"<<endl;
            cin>>rows>>column;
            cout<<"Element at  "<<" "<<rows<<" , "<<column<<"is :"<<a[rows][column];

        }
        count = 0;
        for (int m = 0; m < row; m++) {
            for (int n = 0; n < col; n++) {
                if (a[m][n] == 0) {
                    count++;
                }
            }
        }

        cout <<endl<< "Total zeros: " << count << endl;
        cout<<"to know the location of 0\'s "<<endl<<"press 1 to see"<<endl<<" press 2 to deny"<<endl;
        int y;
        cin>>y;
    
        if(y==1){
            for (int m = 0; m < row; m++) {
            for (int n = 0; n < col; n++) {
                if (a[m][n] == 0) {
                    cout<<"0\'s spotted at "<<m<<" "<<n;
                }
            }
        }
        }
    }

   

    void sparse(){
        int m=row,n=col;
        if(((m*n)/2)<=count){
            cout<<endl<<"Above Matrix is SPARSE MATRIX"<<endl;

        }
        else if(((m*n)/2)>count){
            cout<<endl<<"Above Matrix is DENSE MATRIX"<<endl;
        }
    }
    ~matrix() {
        cout <<endl<< "Matrix destructor called" << endl;
    }
   
    
};

int main() {
    matrix m;
    int c;
    while(true){
    cout<<endl<<"press 1 To element for matrix"<<endl<<"press 2 For checking matrix type"<<endl<<"press 0 to Exit"<<endl<<endl;
    cout<<"Enter your choice";
    cin>>c;
    if(c==1){
        m.getelement();
    }
    
    else if(c==2){
        cout<<endl;
        m.sparse();
    }
    else if(c==0){
        break;
    }
    }
    cout<<"thank you";
    
    
    


    return 0;
}

    
