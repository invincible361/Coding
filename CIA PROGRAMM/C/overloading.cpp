#include<iostream>
using namespace std;
class list
{
private:
    int a[10];
    

public:
void insertdata(int index , int value){
    a[index]=value;
}
int operator[](int index){
    return(a[index]);
}
};

int main()
{
    list l1;
    int i;
    for(i=0;i<=9;i++){
        l1.insertdata(i,10*(i+1));
    }
    for(i=0;i<=9;i++){
        cout<<l1[i]<<endl;
    }

    
    return 0;
}