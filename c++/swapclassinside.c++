#include<iostream>
using namespace std;
class swapping
{
    public:
    int a,b;
    void getdata()
    {
        cout<<"enter value of a and b";
        cin>>a>>b;
        a=a^b;
        b=a^b;
        a=a^b;
    }
    void putdata()
    {
        cout<<"value of a and b"<<a<<b;
    }
}s;
int main()
{
    s.getdata();
    s.putdata();
}