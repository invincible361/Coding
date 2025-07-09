#include<iostream>
using namespace std;
class speedometer{
    private:
    int distance;
    int time;
    public:
    friend int sp(speedometer s1);
    friend int cal(speedometer s2);
    void getdata();
    
};

void speedometer::getdata(){
    cout<<"enter distance you travelled::";
    cin>>distance;
    cout<<"enter time taken by your::";
    cin>>time;
}
int cal(speedometer s2){
    cout<<
}
int sp(speedometer s1)
{
    cout<<"average speed"<<s1.distance/s1.time;    
}

int main(){
    speedometer c;
    c.getdata();
    sp(c);
    
      
}