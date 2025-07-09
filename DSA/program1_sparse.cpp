#include<iostream>
using namespace std;

class matrix {//class creation
    private:
    int row,col,count;
    int** a;
    public:
void clear(){//will clear screen for clean user experience
    system("clear");
    }
void menu(){//menu driven program 
    int c;
    cout<<"Welcome to Matrix Analyzer"<<endl;
    cout<<"Press 1 to enter Element in matrix"<<endl<<"Press 2 to check matrix sparsity and Triplet"<<endl<<"3 for knowledge class"<<endl<<"4 for exit"<<endl;
    cin>>c;
    if(c==1){
        if(row==0 & col==0)//if no element then this will ask for element
        {
            clear();
            getelement();
            clear();
        }
        else//if element is there then will ask to keep it or delete it
        {
            cout<<"A matrix already exist in memory "<<endl<<"whats your call "<<endl<<"Press 1 to keep it"<<endl<<"press 2 to Deallocate it"<<endl;
            int h;
            cin>>h;
            if(h==1)
            {
                clear();
                menu();
            }
            else
            {
                clear();
                getelement();
            }

        }
        
    }
    else if(c==2){
        clear();
        sparse();
        

    }
    else if(c==4){
        clear();
    }
    else if(c==3){
        knowledge();
    }
}
matrix()//initializing row and col 0 to avoid garbage value
{
    row=0,col=0;
    
}
    void getelement() {//getting row and col of matrix dynamically and getting input
        cout<<"enter number of rows you want "<<endl;
        cin>>row;
        cout<<"enter number of columns you want "<<endl;
        cin>>col;
        a=new int*[row];
        cout<<"enter element of matrix "<<endl;
        for (int i = 0; i < row; i++)
        {
        a[i] = new int[col];
        }
 
        for (int m = 0; m < row; m++) {//getting matrix input
            for (int n = 0; n < col; n++) {
                cin >> a[m][n];
            }
        }
        cout<<"Matrix recieved"<<endl;//displaying matrix 
         for (int i = 0; i < row; i++) {
            for (int j = 0; j < col; j++) {
                cout << a[i][j] << " ";
            }
            cout << endl;
        }
        menu(); 
    }
    void sparse()
    {//checking sparsity of matrix and triplet 
    if(row==0 || col==0){
        clear();
        cout<<"no matrix found in memory"<<endl<<"kindly proceed for 1st option in menu"<<endl;
        menu();
        

    }
    else{
        count = 0;
        for (int m = 0; m < row; m++) {
            for (int n = 0; n < col; n++) {
                if (a[m][n] == 0) {
                    count++;
                }
            }
        }
        int m=row,n=col;
        if(((m*n)/2)<=count){
            cout<<endl<<"Above Matrix is SPARSE MATRIX"<<endl<<endl<<endl;
            for (int m = 0; m < row; m++)
            {
                for (int n = 0; n < col; n++)
                {
                    if(a[m][n]!=0){
                        cout<<m<<" "<<n<<" "<<a[m][n]<<endl;
                    }
                    
                }
                
            }
            menu();

        }
        else if(((m*n)/2)>count){
            cout<<endl<<"Above Matrix is DENSE MATRIX"<<endl<<endl<<endl<<endl;
            menu();
        }
    }
    }
    ~matrix() {//deconstructor called to release memory
        cout <<endl<< "Matrix destructor called" << endl;
    }
   void knowledge(){
    clear();
    cout<<"Lets us when a matrix is Sparse and When it is Dense"<<endl;
    cout<<"If total 0\'s in matrix are greator or equal to half of the number of element in matrix then it is Spare matrix "<<endl;
    cout<<"If it is not then it is Dense matrix  "<<endl<<"for example"<<endl;
    for (int i = 0; i < row; i++) {
            for (int j = 0; j < col; j++) {
                cout << a[i][j] << " ";
            }
            cout << endl;
        }
    cout<<endl<<"here is matrix you entered"<<endl;
    sparse();
   }
    
};

int main() {
    matrix m;
    m.menu();


    return 0;
}

    
