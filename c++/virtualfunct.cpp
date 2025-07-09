#include <iostream>
using namespace std;
class Base
{
    public:
    virtual void show(){
        cout<<"BASE CLASS"<<endl;
    };
};
class Derived: public Base
{
    public:
    void show() 
    {
      cout << "show derived \n";
    }
};
int main() {
   
    Base* b;
    Base b1;
    b=&b1;
    b->show();
    Derived d1;
    b=&d1;
    b->show();
}