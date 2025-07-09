#include<iostream>
using namespace std;
class adi{
    int a;
    float b;
    public:
    void getdata();
    void putdata();
};
void adi::getdata()
{
    cout<<"enter vslue of a and b";
    cin>>a>>b;
}
void adi::putdata(){
    cout<<"value input are :"<<a<<b;
}
int main()
{
    adi s;
    s.getdata();
    s.putdata();
}
