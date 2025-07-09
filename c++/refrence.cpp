#include<iostream>
using namespace std;
int main()
{
    int a=5;
    int *b;//pointer pointing to memory location 
    b=&a;
    cout<<"a value"<<a<<endl;
    cout<<"b value"<<*b<<endl<<b<<&b;
    cout<<"a address is"<<&a;
}