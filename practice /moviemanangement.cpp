#include<iostream>
using namespace std;

class theator_name{
    protected:
    string theator,location;
    int screenno;
    public:
    void theator_data(){
        cout<<"enter threator name:"<<endl;
        cin>>theator;
        cout<<"enter your prefered location"<<endl;
        cin>>location;
        cout<<"enter screen no"<<endl;
        cin>>screenno;
    }
    
};
class movie:public theator_name{
    protected:
    string moviename,movietype,actor,language;
    public:
    void getmoviedetail(){
        cout<<"enter movie name you want to see"<<endl;
        cin>>moviename;
        cout<<endl<<"enter movie type"<<endl;
        cin>>movietype;
        cout<<endl<<"enter name of actor";
        cin>>actor;
        cout<<endl<<"your prefered language";
        cin>>language;
    }
    void displaymovie(){
        cout<<"welcome to "<<theator<<endl<<"your movie name "<<moviename<<endl<<"YOUR movie's actor is "<<actor;
        cout<<endl<<"your movie type is "<<movietype<<endl<<"It is screening for you in "<<language;
    }
    
};
class booking{
    protected:
    int seat;
    string name;
    public:
    void details(){
        cout<<"enter no of seat you want to book";
        cin>>seat;
        cout<<"enter your name ";
        cin>>name;
    }
    void putdetail(){
        cout<<"hello mr "<<name<<endl<<"you have booked "<<seat<<endl;
    }
};
class finalpage:public booking,public movie{
    protected:
    int payment;
    public:
    
    void display(){
        payment=seat*100;
        displaymovie();
        putdetail();
        cout<<"your total payment is of rs "<<payment;
    }
};

int main()
{
    finalpage f1;
    f1.theator_data();
    f1.getmoviedetail();
    f1.details();
    f1.display();
    return 0;
}