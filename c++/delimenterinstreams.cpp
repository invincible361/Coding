#include<iostream>
using namespace std;

int main()
{
    char ch1='#';
    char name[30];
    cout<<"enter name";
    cin.get (name,20, ch1 );
    cout<<name;
    return 0;
}