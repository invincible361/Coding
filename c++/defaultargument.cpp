#include<iostream>
using namespace std;
int sum(int x,int y,int z=30,int w=0)//assising default value to z and w
{
    return(x+y+z+w);
}

int size(int x){
    return (sizeof(x));
}

int main()
{
    cout<<sum(10,15)<<endl;//25
    cout<<sum(10,15,25)<<endl;//50
    cout<<sum(10,15,25,30)<<endl;//80
    cout<<size(2);
    return 0;
}