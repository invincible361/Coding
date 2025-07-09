#include<iostream>
using namespace std;
struct swapping
{
    private:
    int a,b;
    public:
    void getdata();
    void putdata();
};
void swapping::getdata()
{
    cout<<"enter vslue of a and b";
    cin>>a>>b;
    a=a^b;
    b=a^b;
    a=a^b;
}
void swapping :: putdata()
{
    cout<<"swapped values of a and b "<<a<<"\n"<<b;
}
int main()
{
    swapping s;
    s.getdata();
    s.putdata();
}
