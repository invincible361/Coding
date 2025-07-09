#include<iostream>
using namespace std;
class marks{
    int eng,math;
    public:
    void getdata();
    void display();
    friend marks operator+(marks m1 , marks m2);
};
void marks::getdata(){
    cout<<"enter yout mark";
    cin>>eng;
    cout<<"enter yout mark";
    cin>>math;
    
}
marks operator+(marks m1,marks m2){
    marks m3;
    m3.eng=m1.eng+m2.eng;
    m3.math=m1.math+m2.math;
    cout<<m3.math<<endl<<m3.eng;
}
void marks::display(){
    cout<<math<<eng;
}
int main(){
    marks m1,m2;
    m1.getdata();
    m2.getdata();
    marks m3=m1+m2;
    
}