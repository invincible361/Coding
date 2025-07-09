#include <iostream>
using namespace std;
int main()
{
    int a;
    int *c;
    c=&a;

    a=10;
    int &b=a;
    b=122;
    a=11111;
    cout<<a<<endl<<b<<endl<<c<<endl<<&c;
}