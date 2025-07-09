#include<iostream>//refrence variable
using namespace std;
void hello(int x)
{
    x=50;
    cout<<"value of x from hello   "<<x<<endl;

}
int main(){
    int x=10;
    hello(x);
    cout<<"value of x from main function   "<<x<<endl;
}