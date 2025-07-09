#include<iostream>
using namespace std;
class functvold{
    public:
    int abs(int x);
    long abs(long int abs);
    double abs(double x);

};
int functvold::abs(int x)
{
    if (x<0)
    return -x;
    else
    return x;
}
long int functvold::abs (long int x)
{
    if (x<0)
    return -x;
    else
    return x;
}double functvold::abs(double x)
{
    if (x<0)
    return -x;
    else
    return x;
}
int main()
{
    functvold aa;
    cout<<aa.abs(-40)<<endl;
    cout<<aa.abs(-40000000)<<endl;
    cout<<aa.abs(-400.39)<<endl;
}