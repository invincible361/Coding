#include<iostream>
using namespace std;
class propertyfamily{
    float p,a,b,c,d;
    public:
    void distribute(){
        p=0;
        do
        {
            a=p/4;
            b=(p-a)/4+100;
            c=(p-a-b)/4+200;
            d=(p-a-b-c);
            p=p+1;

        } while (a!=b);
        cout<<"property each one will get is::"<<p-1;
        
    }
};
int main(){
    propertyfamily p1;
    p1.distribute();
}