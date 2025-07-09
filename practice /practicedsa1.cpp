#include<iostream>
using namespace std;
class matrix{
    public:
    int ***a;
    int ***b;
    int r,c,r1,c1,v,a1;
    matrix(){
        r=0;
        c=0;
        cout<<"enter array of matrix"<<endl;
        cin>>v;
        cout<<"enter row of matrix"<<endl;
        cin>>r;
        cout<<"enter column";
        cin>>c;
        r1=c;
        c1=r;
        a1=v;
        a=new int**[v];
        for(int i=0;i<v;i++){
            a[i]=new int*[r];
            for(int j=0;j<r;i++){
            a[i][j]=new int[c];
        }
        }
        
        b=new int**[a1];
        for(int i=0;i<a1;i++){
            b[i]=new int*[r1];
            for(int j=0;j<r1;i++){
            a[i][j]=new int[c1];
        }
        }
        
        element();
    }
    void element(){
        cout<<"enter elements";
        for(int h=0;h<v;h++){
            for(int i=0;i<r;i++){
            for(int j=0;j<c;j++){
                cin>>a[h][i][j];
            }
        }
        }
        
        show();
    }
    void show(){
        cout<<"displaying element"<<endl;
        for(int h=0;h<v;h++){
        for(int i=0;i<r;i++){//r=3  c=2 // 00 00 00
            for(int j=0;j<c;j++){
                
                cout<<a[i][j];
            }
            cout<<endl;
        }
        cout<<endl;
        }
        cout<<"without transpose"<<endl;
        for(int i=0;i<r1;i++){//r=2   c=3
            for(int j=0;j<c1;j++){//000  000   
                
                cout<<b[j][i];
            }
            cout<<endl;
        }
        sparse();
    }
    void sparse(){
        
        for(int i=0;i<r1;i++){// r=
            for(int j=0;j<c1;j++){
                b[i][j]=a[j][i];
            }
        }
        cout<<"transpose"<<endl;
        for(int i=0;i<r1;i++){
            for(int j=0;j<c1;j++){
                cout<<b[i][j]<<" ";
            }
            cout<<endl;
        }
    }

};
int main()
{
    matrix m;
    
    return 0;
}