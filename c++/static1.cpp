#include<iostream>
using namespace std;
class product
{
    static int count;
    int number;
    public:
    void getdata(int a){
        number = a;
        count++;
    }
    void getcount(void){
    cout<< count;
    }
};
int product :: count=1000;
int main()
{
    product a, b, c;
    
    a.getdata(1);
    b.getdata(200);
    c.getdata(300);
    a.getcount();
    b.getcount();
    c.getcount();
}