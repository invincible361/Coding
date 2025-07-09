#include<iostream>
using namespace std;
class abc{
    public:
    abc(){
        cout<<"hello constructor is made";
    }
    friend class efg;

};
class efg{
    public:
    efg(){
        cout<<endl<<"hellow i am friend of abc";
    }
};
int main(){
    abc a;
    efg b ;
}