#include<iostream>
using namespace std;
class abc{
    protected:
    int a,b;
    public:
    abc(int a1,int b1){
        a=a1;
        b=b1;
    }
    
};
class def:public abc{
    int c,d;
    public:
    def(int c1,int c2,int a1,int a2):abc(a1,a2)
    {
        d=c1;
        c=c2;
    }
    void show(){
        cout<<c<<endl<<d<<endl<<a<<b;
    }

};
int main()
{
    def aa(12,23,34,45);
    aa.show();
    
    return 0;
}