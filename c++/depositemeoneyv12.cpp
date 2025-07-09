#include<iostream>
using namespace std;
class bank_detail // creating a class specifying its member and member function////base class 1
{
    protected:
    int amount,acc_no,pin,cpin;
    static int count;
    string NAME,pay,bank_name,ifsc_code,pan;
    public:
    void getdetail()//constructor defined
    {
    cout<<"Enter Your Bank Name "<<endl;
    cin>>bank_name;
    cout<<endl<<"Enter Your IFSC Code"<<endl;
    cin>>ifsc_code;
    cout<<endl<<"WELCOME TO  "<<bank_name<<endl<<"YOUR IFSC CODE IS "<<ifsc_code<<endl;
    }
    void getdet();  // creating funcing to fetch data
    void withdraw(); // creating function to withdraw money from account
    void addvalue(); // creating function to add money in account
    static void finalresult();
    
   
};
int bank_detail::count;       //creating  static member outside class to invoke its value
class loan        //base class 2
{
    protected:
    int loan;
    public:
    void loandetails()
    {
        cout<<"enter loan amount you want to have::- "<<endl;
        cin>>loan;
        cout<<endl<<"you loan of rs "<<loan<<" is approved"<<endl;

    }

};
class savinginterest:virtual public bank_detail{       //derived class from loan class  base class 3
    int savingint;
    public:
    virtual void interest(){
        savingint=(amount/4);
        cout<<"your Saving account holds balance of ₹ "<<amount<<endl<<"based on agreed interest rate your account will be credited ₹ "<<savingint<<endl<<endl;

    }
    
};
class loaninterest:virtual public loan,virtual public bank_detail{       //derived class from loan class  base class 3
    int loanint;
    public:
    void interest() {
        loanint=loan/20;
        cout<<"your loan interest which is calculated on ₹ "<<loan<<" Is ₹ "<<loanint<<endl;
    }
    
};

class operationcontrol:virtual public savinginterest,virtual public bank_detail,virtual loaninterest           //hybrid class made up of single and multiple inheritance
{
    private:
    int ch;
    public:
   
    void operation()
    {
        bank_detail::getdetail();
        bank_detail::getdet();
        cout<<"do you want to withdraw or add"<<endl<<"ADD Money press (1) "<<endl<<" Withdraw Money press(2) "<<endl<<" if you want loan press(3)"<<endl<<"if you want to quit press 0"<<endl;
        cin>>ch;
        if (ch == 1) {
        addvalue();
        savinginterest* s1;
        s1->interest(); // Call the interest method for the savings account
        }

        else if(ch==2)
        {
            withdraw();
            cout<<"do you want to do more operation "<<endl<<"yes=1  no=0"<<endl;
            
        }
        else if(ch==3)
        {
            loandetails();
            loaninterest* l1 = new loaninterest; // Allocate memory for the derived class
            l1->interest();
            delete l1;
            cout<<"do you want to do more operation "<<endl<<"yes=1  no=0"<<endl;
            
        }
        else if(ch==0){
            bank_detail::finalresult();
        }
    }
};



void bank_detail::finalresult()
{                           //defining static member function
     
    cout<<endl<<"all transaction are being recorded on server and updated transaction recorded are"<<count<<endl;

    
}
void bank_detail::getdet()         // defining function outside class
{
    cout<<"enter account holder name::"<<endl;
    cin>>NAME;
    cout<<"ACCOUNT NUMBER"<<endl;
    cin>>acc_no;
    cout<<endl<<"Enter your PIN to register in our database"<<endl;
    cin>>pin;
    
}
void bank_detail::addvalue()     // defining function outside class
{
    cout<<"Enter MODE OF PAYMENT"<<endl;
    cin>>pay;
    cout<<"Enter AMOUNT you want to add:"<<endl;
    cin>>amount;
    if(amount>200000){
        cout<<"warning you have entered amount more than 2lacs "<<endl<<"enter your PAN NUMBER for INCOME TAX VERIFICATION"<<endl;
        cout<<"YOUR PAN NUMBER ";
        cin>>pan;
        cout<<"ener your 4 digit ATM PIN"<<endl;
        cin>>cpin;
        while(cpin!=pin){
        cout<<endl<<"you entered wrong pin kindly check pin again and type it again"<<endl;
        cout<<"ener your 4 digit ATM PIN"<<endl;
        cin>>cpin;
        }
        cout<<NAME <<endl<<"Your  account is credited with "<<amount<<endl<<"using::"<<pay<<endl;
        count++;
        
        
    }
    else{
        cout<<"ener your 4 digit ATM PIN"<<endl;
        cin>>cpin;
        while(cpin!=pin){
        cout<<endl<<"you entered wrong pin kindly check pin again and type it again"<<endl;
        cout<<"ener your 4 digit ATM PIN"<<endl;
        cin>>cpin;
        }
        cout<<NAME <<endl<<"Your  account is credited with "<<amount<<endl<<"using::"<<pay<<endl;
        count++;
    }
    

}
void bank_detail::withdraw()    // defining function outside class
{
    int w;
    string p;
    cout<<"how do you want to withdraw"<<endl;
    cin>>p;
    cout<<"enter amount you want to withdraw:"<<endl;
    cin>>w;
    cout<<"ener your 4 digit ATM PIN"<<endl;
    cin>>pin;
    if (amount>0){
    amount=amount-w;
    cout<<"remaining balance:: "<<amount<<endl<<" kindly collect your::"<<p<<endl;}
    else{
    cout<<"you dont have sufficient balance kindly add some money";
    count++;}
}

int main() {
    int user;
    cout << "How many users are there: ";
    cin >> user;
    operationcontrol* ptr;
    ptr=new operationcontrol[user];
    for(int i=0;i<user;i++){
        ptr->operation();

    }

    // operationcontrol** users = new operationcontrol*[user];

    // for (int i = 0; i < user; i++) { //user 1        i=1   1<1 
    //     users[i] = new operationcontrol;
    //     users[i]->operation();
    //     cout << "Thank you, have a good day" << endl;
    //     users[i]->finalresult();
    // }

    // for (int i = 0; i < user; i++) {
    //     delete users[i];
    // }
    // delete[] users;


    return 0;
}

