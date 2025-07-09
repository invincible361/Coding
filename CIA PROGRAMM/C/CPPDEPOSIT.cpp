#include<iostream>
using namespace std;
class detail // creating a class specifying its member and menber function
{
    int a,acc_no,pin;
    static int count;
    string* NAME;
    string pay;
    public:
    detail()//constructor defined
    {
    cout<<"welcome to OMEGA Bank"<<endl;
    cout<<"enter your details"<<endl;
    }
    void getdata();  // creating funcing to fetch data
    void withdraw(); // creating function to withdraw money from account
    void addvalue(); // creating function to add money in account
    static void finalresult();
    
   
};

int detail::count;//creating  static member outside class to invoke it
void detail::finalresult(){  //defining static member function
     
    cout<<"all transaction are being recorded on server and updated transaction recorded are"<<count;

    
}
void detail::getdata() // defining function outside class
{
    cout<<"letter in your name";
    cin>>a;
    NAME = new string;
    *NAME = a;
    cout<<"enter account holder name::"<<endl;
    cin>>NAME;
    cout<<"ACCOUNT NUMBER"<<endl;
    cin>>acc_no;
    
}

void detail::addvalue()  // defining function outside class
{
    cout<<"enter MODE OF PAYMENT"<<endl;
    cin>>pay;
    cout<<"enter AMOUNT you want to add:"<<endl;
    cin>>a;
    cout<<"ener your 4 digit ATM PIN"<<endl;
    cin>>pin;
    cout<<NAME <<endl<<"Your  account is credited with "<<a<<endl<<"using::"<<pay<<endl;
    count++;

}
void detail::withdraw()  // defining function outside class
{
    int w;
    string p;
    cout<<"how do you want to withdraw"<<endl;
    cin>>p;
    cout<<"enter amount you want to withdraw:"<<endl;
    cin>>w;
    cout<<"ener your 4 digit ATM PIN"<<endl;
    cin>>pin;
    if (a>0){
    a=a-w;
    cout<<"remaining balance::"<<a<<endl<<"kindly collect your::"<<p<<endl;}
    else{
    cout<<"you dont have sufficient balance kindly add some money";
    count++;}
}
int main() // calling main function
{
    int ch;
    int con;
    detail aa;//constructor being created as soon as class object is defined
    aa.getdata();
    con=1;
    while(con==1){  //looping it to make it like ATM
    cout<<"do you want to withdraw or add"<<endl<<"to add money press (1) to withdraw press(2)"<<endl;
    cin>>ch;
    if (ch==1) //CONDITION FOR CALLING DIFFERENT FUNCTION FROM CLASS 
    aa.addvalue();
    else if(ch==2)
    aa.withdraw();
    
    cout<<"do you want to do more operation "<<endl<<"yes=1  no=0"<<endl;
    cin>>con;}
    cout<<"thank you have a good day"<<endl;
    // finalresult(aa);//caling friend function 
    aa.detail::finalresult();
    
    
}
    
