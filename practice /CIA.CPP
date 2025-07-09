#include<iostream>
using namespace std;

class businfo{
    private:
    int busno,no_ofseat,journeyhours,change_time;
    string bustype,source,destination,journey_date,change_type;
    public:
    void getdata(){
        cout<<"enter your details"<<endl;
        cin>>busno>>no_ofseat>>journeyhours>>bustype>>source>>destination>>journey_date;

    }
    void display(){
        cout<<busno<<no_ofseat<<journey_date<<journeyhours<<destination;

    }
    void change(string change_type){
        bustype=change_type;
        cout<<"successfully changes your bustype"<<bustype;

    }
    void journeyhour(){
        int changetime;
        cout<<"enter time change";
        cin>>changetime;
        journeyhours=changetime;
    }
    void change(string change_type,int change_time){
        bustype=change_type;
        cout<<"successfully changes your bustype"<<bustype;
        int changetime;
        cout<<"enter time change";
        cin>>changetime;
        journeyhours=changetime;

    }
};
int main()
{
    businfo b1;
    b1.getdata();
    b1.change("ac",12);
    b1.journeyhour();
    b1.display();
    
}