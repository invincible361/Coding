#include<iostream>
using namespace std;
int main()
{
    int a,b;
    cout<<"enter value of a ,b";
    cin>>a>>b;
    a=a^b;
    b=a^b;
    a=a^b;
    cout<<"value of a and b is"<<a<<"\n"<<b;
    return 0;

}