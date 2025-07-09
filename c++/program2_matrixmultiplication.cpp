#include<iostream>
using namespace std;
class matrix_mul{
    private:
    int r1,r2,c1,c2,x,y,k;
    int** a;
    int** b;
    int** a1;
    int** b1;
    int** m1;
    public:
    void clear(){
        system("clear");
    }
    void menu(){//menu driven program 
    int c;
    cout<<"Welcome to Matrix Analyzer"<<endl;
    cout<<"Press 1 to enter Element in matrix"<<endl<<"Press 2 to Transpose of Matrix "<<endl<<"Press 3 to display matrix  "<<endl<<"Press 4 to Check matrix multiplication"<<endl<<"Press 5 to Multiply matrix "<<endl;
    cin>>c;
    if(c==1){
        if(r1==0 & c1==0)//if no element then this will ask for element
        {
            clear();
            getelement();
            getmatrix();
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
                getmatrix();
            }

        }
        
    }
    else if(c==2){
        clear();
        transpose();
    }
    else if(c==3){
        display();
    }
    else if(c==4){
        multi_check();
        
    }
    else if(c==5){
        multiplicator();
        
    }
    
}
    matrix_mul(){//initializing value 0 to avoid garbage values
        r1=0;
        r2=0;
        c1=0;
        c2=0;
        menu();
    }
    void getelement(){//getting size of matrices
        clear();
        cout<<"enter 2 matrices "<<endl<<"enter there row and column of these matrix"<<endl;
        cout<<"enter row of 1st matrix"<<endl;
        cin>>r1;
        cout<<"enter column of 1st matrix"<<endl;
        cin>>c1;
        cout<<"enter row of 2nd matrix"<<endl;
        cin>>r2;
        cout<<"enter column of 2nd matrix"<<endl;
        cin>>c2;
        clear();
        getmatrix();//calling function to get values

    }
    void getmatrix(){//getting elements of matrix
        a=new int*[r1];
        cout<<"enter element of matrix "<<endl;
        for (int i = 0; i < r1; i++)
        {
        a[i] = new int[c1];
        }
        for (int m = 0; m < r1; m++) {//getting matrix input
            for (int n = 0; n < c1; n++) {
                cin >> a[m][n];
            }
        }
        clear();
       
        b=new int*[r2];
        cout<<"enter element of matrix "<<endl;
        for (int i = 0; i < r2; i++)
        {
        b[i] = new int[c2];
        }
        for (int m = 0; m < r2; m++) {//getting matrix input
            for (int n = 0; n < c2; n++) {
                cin >> b[m][n];
            }
        }
        clear();
        
        
        
        menu();

    }
    void transpose(){//transposing matrx
       
    a1 = new int*[c1];
    for (int i = 0; i < c1; i++) {
        a1[i] = new int[r1];
        for (int j = 0; j < r1; j++) {
            a1[i][j] = a[j][i];  // Assign the transposed values
        }
    }
    cout << "Transposed Matrix:" << endl;
    for (int i = 0; i < c1; i++) {
        for (int j = 0; j < r1; j++) {
            cout << a1[i][j] << " ";
        }
        cout << endl;
    }

    b1 = new int*[c2];
    for (int i = 0; i < c2; i++) {
        b1[i] = new int[r2];
        for (int j = 0; j < r2; j++) {
            b1[i][j] = b[j][i];  // Assign the transposed values
        }
    }
    cout << "Transposed Matrix:" << endl;
    for (int i = 0; i < c2; i++) {
        for (int j = 0; j < r2; j++) {
            cout << b1[i][j] << " ";
        }
        cout << endl;
    }
    
    menu();
    }
    void display(){//displaying normal matrix given my user to verify
        cout<<"Matrix recieved"<<endl;//displaying matrix 
         for (int i = 0; i < r1; i++)
        {
            for (int j = 0; j < c1; j++)
            {
                cout << a[i][j] << " ";
            }
            cout << endl;
        }
        cout<<endl;
        cout<<"Matrix recieved"<<endl;//displaying matrix 
         for (int i = 0; i < r2; i++) {
            for (int j = 0; j < c2; j++) {
                cout << b[i][j] << " ";
            }
            cout << endl;
        }
    }
    void multi_check()//checking matrix multiplication is allowed or not
    {
        if(r1==c2)
        {
            cout<<"yes matrix multiplication is possible of transposed matrix"<<endl;
            cout<<r1<<" = "<<c2<<endl;
            m1=new int*[c1];
            for(int i=0;i<c1;i++)
            {
                m1[i]=new int[r2];
            }
        }
        else if(r1!=c2)
        {
            cout<<"it is not possible "<<endl<<"because"<<endl;
            cout<<r1<<" !=  "<<c2<<endl;
        }
    menu();
    }
    void multiplicator(){//multiplying matrix
        m1 = new int *[r1];
        for (int i = 0; i < r1; i++)
        {
            m1[i] = new int[c2];
            for (int j = 0; j < c2; j++)
            {
                m1[i][j] = 0;  // Initialize to zero before accumulation
                for (int k = 0; k < c1; k++)
                {
                    m1[i][j] += a[i][k] * b[k][j];
                }
            }
        }

        clear();
        cout<<"Resultant matrix "<<endl;

        for (int i = 0; i < c1; i++)
        {
            for (int j = 0; j < r2; j++)
            {
                cout << m1[i][j] << " ";
            }
            cout << endl;
        }
        
        menu();
    }

    

    
};
int main()
{
    matrix_mul m1;
    return 0;
}