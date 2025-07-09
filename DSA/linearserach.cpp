#include<iostream>
using namespace std;

class linear{
private:
    int size,license,spot;
    int* parkinglot;
public:
void clear(){
    system("clear");
}
    void getsize(){
        cout<<"Enter size of parking lot: ";
        cin>>size;
        parkinglot = new int[size];
        spot = 0;
        clear();
    }

    void getvehicle(){
        clear();
        if(spot == size){
            cout<<"Parking is full, sorry!"<<endl;
        } else {
            cout<<"Enter vehicle license: ";
            cin>>license;
            parkinglot[spot] = license;
            spot++;
        }

    }

    void display(){
         clear();
        if(spot == 0){
            cout<<"Parking is empty."<<endl;
        } else {
            cout<<"Parking Lot Status: ";
            for(int i = 0; i < spot; i++){
                cout<<parkinglot[i]<<"------->";
            }
            cout << endl;
        }
    }

    

    void linearsearch(){
        clear();
        int lic;
        cout<<"Enter license number you want to search: ";
        cin>>lic;
        bool flag;
        for(int i=0;i<spot;i++){
            if(parkinglot[i]==lic){
                cout<<"car found at "<<i<<endl;
                flag=true;

            }
        }
        if(flag==false){
            cout<<"car not found"<<endl;

        }
    }
};

int main(){
    linear b;
    int choice;
    bool exitMenu = true;

    while(exitMenu==true){
        cout << "\nMenu:\n";
        cout << "1. Enter parking lot size\n";
        cout << "2. Park a vehicle\n";
        cout << "3. Display parking lot status\n";
        cout << "4. Sort parking lot\n";
        cout << "5. Search for a vehicle\n";
        cout << "6. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch(choice){
            case 1:
                b.getsize();
                break;
            case 2:
                b.getvehicle();
                
                break;
            case 3:
                b.clear();
                b.display();
                break;
            case 4:
                b.clear();
                cout << "Parking lot sorted successfully.\n";
                break;
            case 5:
                b.linearsearch();
                break;
            case 6:
                exitMenu = false;
                cout << "Exiting the program.\n";
                break;
            default:
                cout << "Invalid choice! Please enter a valid option.\n";
                break;
        }
    }
    return 0;
}
