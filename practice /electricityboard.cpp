#include<iostream>
using namespace std;
class electricity{
    private:
    int charges,unit;
    string name;
    public:
    void getdetails();
    void displaydetails();
};
void electricity::getdetails(){
    cout<<"enter your name"<<endl;
    cin>>name;
    cout<<"enter your unit counted"<<endl;
    cin>>unit;
}
void electricity::displaydetails(){
    if(unit<=100)
    charges=(unit*1.15)+50;
    else if (unit<=200)
    charges=50+(100*1.15)+(unit-100)*2.30;
    cout<<"your e bill is "<<charges<<"  sir   "<<name;
}
int main(){
    electricity ev;
    ev.getdetails();
    ev.displaydetails();
}