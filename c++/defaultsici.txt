#include<iostream>
using namespace std;
int sical(int a,int t,int rate=10)
{
    return ((a*rate*t)/100);
}
int cical(int a,int t,int rate=10)
{
    return(a*(1+1/rate)*t);
}
int main()
{
    int a,rate,si,ci,time;
    cout<<"enter PRINCIPAL VALUE  "<<endl;
    cin>>a;
    cout<<"enter value of interest rate (if nothing then pass 0)"<<endl;
    cin>>rate;
    cout<<"enter time of SI/CI taken:"<<endl;
    cin>>time;
    if (rate<=0)
    cout<<"value of SI is:"<<sical(a,time)<<endl<<"CI value Is"<<cical(a,time);
    else cout<<"value of your SI is:"<<sical(a,time,rate)<<endl<<"CI value Is"<<cical(a,time,rate);
    

}