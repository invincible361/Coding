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
    void clear()
    {
        system("clear");
    }
    void menu()
    {//menu driven program 
    int c;
    cout<<"Welcome to Matrix Analyzer"<<endl;
    cout<<" 1.Enter Element in matrix"<<endl<<" 2.Transpose of Matrix "<<endl<<" 3.Display matrix (original)  "<<endl<<" 4.Check matrix multiplication"<<endl<<" 5.Multiply matrix (Original) "<<endl;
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
            cout<<"A matrix already exist in memory "<<endl<<"whats your call "<<endl<<" 1 . keep it"<<endl<<"2 . Deallocate it"<<endl;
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
    else if(c==2)
    {
        clear();
        transpose();
    }
    else if(c==3)
    {
        display();
    }
    else if(c==4)
    {
        clear();
        multi_check();
        
    }
    else if(c==5)
    {
        clear();
        multiplicator();
        
    }
    else if(c<0||c>5)
    {
        clear();
        cout<<"enter choice between 1 to 5 only"<<endl;
        menu();
    }
    
}
    matrix_mul()
    {//initializing value 0 to avoid garbage values
        r1=0;
        r2=0;
        c1=0;
        c2=0;
        menu();
    }
    void getelement()
    {//getting size of matrices
        clear();
        cout<<"enter 2 matrices "<<endl;
        cout<<"enter Row of 1st matrix"<<endl;
        cin>>r1;
        cout<<"enter Column of 1st matrix"<<endl;
        cin>>c1;
        cout<<"enter Row of 2nd matrix"<<endl;
        cin>>r2;
        cout<<"enter Column of 2nd matrix"<<endl;
        cin>>c2;
        clear();
        getmatrix();//calling function to get values

    }
    void getmatrix()
    {//getting elements of matrix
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
    void transpose()
    {//transposing matrix
    if(r1!=0 || c1!=0)//if no element then this will ask for element
        {
             a1 = new int*[c1];
    for (int i = 0; i < c1; i++)
    {
        a1[i] = new int[r1];
        for (int j = 0; j < r1; j++)
        {
            a1[i][j] = a[j][i];  // Assign the transposed values
        }
    }
    cout << "Transposed Matrix:" << endl;
    for (int i = 0; i < c1; i++)
    {
        for (int j = 0; j < r1; j++)
        {
            cout << a1[i][j] << " ";
        }
        cout << endl;
    }

    b1 = new int*[c2];
    for (int i = 0; i < c2; i++)
    {
        b1[i] = new int[r2];
        for (int j = 0; j < r2; j++)
        {
            b1[i][j] = b[j][i];  // Assign the transposed values
        }
    }
    cout << "Transposed Matrix:" << endl;
    for (int i = 0; i < c2; i++)
    {
        for (int j = 0; j < r2; j++)
        {
            cout << b1[i][j] << " ";
        }
        cout << endl;
    }
    
    menu();
            
        }
        else{
            cout<<"go to menu and enter elements first then come here"<<endl;
            menu();
        }
   
    }
    void display()
    {
        if(r1!=0 || c1!=0){
        cout << "Matrix A:" << endl;  // Display matrix A
        for (int i = 0; i < r1; i++)
        {
            for (int j = 0; j < c1; j++)
            {
                cout << a[i][j] << " ";
            }
            cout << endl;
        }
        cout << endl;

        cout << "Matrix B:" << endl;  // Display matrix B
        for (int i = 0; i < r2; i++)
        {
            for (int j = 0; j < c2; j++)
            {
                cout << b[i][j] << " ";
            }
            cout << endl;
        }
        menu();
        }
        else{
            cout<<"go to menu and enter element "<<endl;
            menu();
        }
    }


    void multi_check() //Checking Matrix Multiplication Is Allowed Or Not
    {
        if(r1!=0 || c1!=0){
            if(r1==c2)
        {
            cout<<"yes matrix multiplication is possible "<<endl;
            m1=new int*[c1];
            for(int i=0;i<c1;i++)
            {
                m1[i]=new int[r2];
            }
        }
        else if(r1!=c2)
        {
            cout<<"Matrix multiplication is not possible "<<endl;
        }
        menu();

        }
        else{
            cout<<"go to menu and enter element "<<endl;
            menu();
        }
        
    }
    void multiplicator()
{
    if (r1 != 0 && c1 != 0 && r2 != 0 && c2 != 0)
    {
        if (c1 == r2)
        {
            m1 = new int *[r1];
            for (int i = 0; i < r1; i++)
            {
                m1[i] = new int[c2];
                for (int j = 0; j < c2; j++)
                {
                    m1[i][j] = 0; // Initialize to zero before accumulation
                    for (int k = 0; k < c1; k++)
                    {
                        m1[i][j] += a[i][k] * b1[k][j];  // Use transposed matrix b1 here
                    }
                }
            }

            clear();
            cout << "Resultant matrix:" << endl;

            for (int i = 0; i < r1; i++)
            {
                for (int j = 0; j < c2; j++)
                {
                    cout << m1[i][j] << " ";
                }
                cout << endl;
            }
        }
        else
        {
            cout << "Matrix multiplication is not possible. Please change matrices in the menu." << endl;
        }
        menu();
    }
    else
    {
        cout << "Go to the menu and enter elements before coming here." << endl;
        menu();
    }
}
~matrix_mul() {
    if (a != nullptr) {
        for (int i = 0; i < r1; i++) {
            delete[] a[i];
        }
        delete[] a;
    }

    if (b != nullptr) {
        for (int i = 0; i < r2; i++) {
            delete[] b[i];
        }
        delete[] b;
    }

    if (a1 != nullptr) {
        for (int i = 0; i < c1; i++) {
            delete[] a1[i];
        }
        delete[] a1;
    }

    if (b1 != nullptr) {
        for (int i = 0; i < c2; i++) {
            delete[] b1[i];
        }
        delete[] b1;
    }

    if (m1 != nullptr) {
        for (int i = 0; i < r1; i++) {
            delete[] m1[i];
        }
        delete[] m1;
    }
}    
};
int main()
{
    matrix_mul m1;
    return 0;
}