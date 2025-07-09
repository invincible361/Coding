#include<iostream>
using namespace std;
class item
{
private:
int code;
float price;
public:
void getdata(int code, float price)
{
this->code=code;
this ->price= price;
}
void show()
{
cout<<code<<"\n"<< price;
}
};

int main()
{
item x;
item *ptr;
ptr = &x;
ptr->getdata(10, 50.5);
ptr->show();
return 0;
}