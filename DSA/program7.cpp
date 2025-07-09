#include<iostream>
using namespace std;
struct node{
    String licenseplate;
    String apartment;

};
class doublelinkedlist{
    void clear(){
        system("clear");
    }
    void menu(){
        cout<<"Welcome to Keerthi Surya Shakti Towers"<<endl<<"1. Park car"<<endl<<"2. Upark car"<<endl<<"3 Display all vehicle"<<endl<<"4. Exit"<<endl;
        cout<<"Enter your choice";
        int c;
        cin>>c;
        switch (c)
        {
        case 1:
            clear();
            entry(); 
            break;
        
        case 2:
            clear();
            exit();
            break;
        case 3:
            clear();
            display();
        
        }
        case 
        default:
            clear();
            cout<<"enter choice from 1 to 3 only"<<endl;
            menu();
    }
}
int main()
{
    
    return 0;
}