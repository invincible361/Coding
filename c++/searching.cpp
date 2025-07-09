#include<iostream>
using namespace std;

class matrix {
private:
    int row,col,count;
public:
matrix()
{
    cout<<"Welcome to matrix creator and checker"<<endl;
    cout<<"enter row you want "<<endl;
    cin>>row;
    cout<<"enter column you want "<<endl;
    cin>>col;
}
    void getelement() {
        int a[row][col];
        for (int m = 0; m < row; m++) {
            for (int n = 0; n < col; n++) {
                cout << "Enter element for " << m << " " << n << ": ";
                cin>>a[m][n];
            }
        }
        int rows,column;
        cout<<"enter row and columnb you want to search"<<endl;
        cin>>rows>>column;
        cout<<a[rows][column];
    }

   

    
   
    
};

int main() {
    matrix m;
    int c;
    while(true){
    cout<<endl<<"press 1 To element for matrix"<<endl<<"press 2 For checking matrix type"<<endl<<"press 0 to Exit"<<endl;
    cout<<"Enter your choice";
    cin>>c;
    if(c==1){
        m.getelement();
    }
    
    else if(c==2){
     
    }
    else if(c==0){
        break;
    }
    }
    cout<<"thank you";
    
    
    


    return 0;
}

    
