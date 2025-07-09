#include<iostream>
using namespace std;
class matrix{
    private:
    int **a;
    int **b;
    int **m1;
    int **a1;
    int **b1;
    int r1,r2,c1,c2;
    public:
    matrix(){
        cout<<"enter row and col of 1st matrix"<<endl;
        cin>>r1>>c1;
        cout<<"enter row and col of 2nd matrix"<<endl;
        cin>>r2>>c2;
        //initialize matrix
        a=new int *[r1];
        for(int i=0;i<r1;i++){
            a[i]=new int[c1];
        }
        b=new int *[r2];
        for(int i=0;i<r2;i++){
            b[i]=new int[c2];
        }
        



    }
    void getelement(){
        cout<<"enter element of 1st matrix"<<endl;
        for(int i=0;i<r1;i++){
            for(int j=0;j<c1;j++){
                cin>>a[i][j];
            }
        }
        cout<<"enter element of 2nd matrix"<<endl;
        for(int i=0;i<r2;i++){
            for(int j=0;j<c2;j++){
                cin>>b[i][j];
            }
        }
    }
    void display(){
        cout<<"element of 1st matrix"<<endl;
        for(int i=0;i<r1;i++){
            for(int j=0;j<c1;j++){
                cout<<a[i][j];
            }
        }
        cout<<" element of 2nd matrix"<<endl;
        for(int i=0;i<r2;i++){
            for(int j=0;j<c2;j++){
                cout<<b[i][j];
            }
        }

    }
    void multiply(){
        if(c1==r2){
            cout<<"multiplication is possible"<<endl;
            m1=new int *[r1];//initializing matrix for multiplication
            for(int i=0;i<r1;i++){
                m1[i]=new int[c2];
            }
            
            for(int i=0;i<r1;i++){
                for(int j=0;j<c2;j++)
                {
                    m1[i][j]=0;
                    for(int k=0;k<r2;k++){
                        m1[i][j]+=a[i][k]*b[k][j];

                    }
                }
            }
            for(int i=0;i<r1;i++){
                for(int j=0;j<c2;j++)
                {
                    cout<<m1[i][j]<<" ";
                }
                cout<<endl;
            }


        }
        else{
            cout<<"not possible";
        }
    }
};
int main()
{
    matrix m;
    m.getelement();
    m.display();
    m.multiply();
    
    return 0;
}