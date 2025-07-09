#include<iostream>
using namespace std;
int main()
{
    int sum=100;
    int&total=sum;
    sum=sum+200;
    cout<<"total is"<<total;
}