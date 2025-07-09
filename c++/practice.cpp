#include<iostream>
using namespace std;
class pract{
    private:
    int x,y,z;
    public:
    int sum(int x,int y){
        int s;
        s=x+y;
        return s;
    }
    int sub(int x,int y);
    // friend int practice;
    pract(){
        cout<<"welcome to calculator of sum and sub";
    }
    pract(int x,int y){
        cout<<"enter value of x nd y";
        cin>>x;
        cin>>y;
        cout<<"you have inputed values x and y as"<<x<<y;

    }
    // pract( &pract p ){
    //     cout<<"copy constructor";

    
    
};
int pract::sub(int x , int y){
    int sub;
    sub=x-y;
    return sub;

}
int main(){
    pract p,pp;
    


}