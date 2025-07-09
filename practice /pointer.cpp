#include<iostream>
using namespace std;
int main(){
    int a;
    int* p1;
    p1=&a;
    a=10;
    cout<<"before using pointer value of a is"<<a;
    cout<<"enter value you want to change";
    cin>>*p1;
    cout<<"new value after pointer is "<<a<<endl<<"memory location  "<<&a;
}