#include<iostream>
using namespace std;
class dynamic
{
    int * ptr;
    public:
    dynamic()
    {
        ptr=new int;
        * ptr=10;

    }
    void display()
    {cout<<"value:"<<*ptr<<endl;}

};

int main()
{
    dynamic * obj1=new dynamic();
    dynamic * obj2=new dynamic();
    obj2=obj1;
    obj1->display();
    obj2->display();
    delete obj1;
    return 0;
}