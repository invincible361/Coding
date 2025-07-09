#include<iostream>
using namespace std;
class swapping
{
    int a,b;
    public:
    void getdata()
    {
        cout<<"enter the value of a &b:";
        cin >>a>>b;
        a=a^b;
        b=a^b;
        a=a^b;
    }
    void display()
    {
        cout<<a<<b;

    }
}s;
int main()
{
    
    s.getdata();
    s.display();
    return 0;
}