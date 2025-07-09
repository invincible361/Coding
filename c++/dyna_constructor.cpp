#include<iostream>
using namespace std;
class dynacon
{
    const int*q;
    public:
    dynacon(){
        q=new int(20);
        // p="india first 3d printer postoffice in bengaluru";
        }
        void display(){
            cout<<*q<<endl;
        }
        void dete(){
            delete q;
        }
};
int main()
{
    dynacon d;
    d.display();
    d.dete();
    d.display();
}