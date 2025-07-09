#include<iostream>
using namespace std;
class accountholder{
    public:
    string* name;string* acc_type;
    int* account_no;
    void getdata(string* name,string* acc_type,int* account_no)
    {
    
    cout<<"enter your name"<<endl;
    cin>>*name;
    cout<<"enter your account type (saving or current)"<<endl;
    cin>>*acc_type;
    cout<<"account no"<<endl;
    cin>>*account_no;
    cout<<"hello MR/MS  "<<name<<endl<<"your"<<&acc_type<<"account and account no."<<&account_no<<"is registered with us and now it is updated";
    }
};
int main(){
    string name,acc_type;
    int account_no;
    accountholder ac;
    cout<<"enter your name"<<endl;
    cin>>name;
    cout<<"enter your account type (saving or current)"<<endl;
    cin>>acc_type;
    cout<<"account no"<<endl;
    cin>>account_no;
    cout<<"you enter wrong values you can write again to update it";
     ac.getdata(&name,&acc_type,&account_no);
}