#include<iostream>
using namespace std;
int area(int);
int area(int,int);
float area(float);
float area(float,float);
int main()
{
    int s,l,b;
    float r,bs,ht;
    // cout<<"enter side of square";
    // cin>>s;
    // cout<<"enter lenght and breat of reactange";
    // cin>>l,b;
cout<<"enter radius of circle"<<endl;
cin>>r;
    // cout<<"enter base and height of triangle";
    // cin>>bs>>ht;
    // cout<<endl;
    
    // cout<<"area of square"<<area(s)<<endl;
    // cout<<"area of rectangle"<<area(s)<<endl;
cout<<"area of circle"<<area(s)<<endl;
    // cout<<"area of pythogorus triangle"<<area(s)<<endl;



}
// int area(int s){
//     return s*s; 
// 
int area(int l,int b){
    return l*b;
}
float area(float r){
     const int pi=3.14;
    return pi*r*r;

}
float area(float ht,float bs){
    return bs*ht/2;
}