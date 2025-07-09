#include<iostream>
using namespace std;
class complex//creating a class
{
    private://declaration of private member function
    int a,b;
    public:
    complex(){//creating constructor of null/default value
        cout<<"the value of complex no is :"<<a<<"+"<<"i"<<b;
    }
    complex(r* x , * y){//constructor overloading or parameterized constructor
        cout<<"the value of complex no is :"<<x<<"+"<<"i"<<y;
    }
    complex (complex &x)//copy constructor calling another obejct of same class with refrence 
    {
        a=x.a;
        b=x.b;
        cout<<"the value of complex no is :"<<a<<"+"<<"i"<<b;
    }
    // complex(complex &c){
        
};
int main(){
    int a=12,b=23;
    complex b(&a,&b);//overloading parameterized constructor
    cout<<endl;
    complex x;//default constructor called
    cout<<endl;
    complex c(b);//copy constructor
    cout<<endl;
}