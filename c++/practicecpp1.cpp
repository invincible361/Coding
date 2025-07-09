#include<iostream>
using namespace std;
class bank
{
    private:
    int amount,day;
    string name,location;
    public:
    void getdata();
    friend void showdata(bank );

};
void bank::getdata(){
    cout<<"enter your details"<<endl<<"name";
    cin>>name;
    cout<<endl<<"location  ";
    cin>>location;
    cout<<"amount to be deposited";
    cin>>amount>>day;

}
void showdata(bank a){
    cout<<a.name<<a.location<<a.amount<<a.day;

}

int main()
{
    bank b1;
    b1.getdata();
    showdata(b1);
    return 0;
}