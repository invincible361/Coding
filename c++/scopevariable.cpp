#include<iostream>
using namespace std;
int x=12;
int main()
{
    int x=10;
    cout<<"global x is \n"<<::x;
    cout<<"local x is "<<x;
    return 0;
}

