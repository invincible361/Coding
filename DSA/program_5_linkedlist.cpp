#include<iostream>
using namespace std;
class Car
{
public:
    string licensePlate;
    string Apartment;
    Car* next;

    Car(string plate, string Apartment){
        licensePlate = plate;
        this->Apartment=Apartment;
        next = nullptr;
    }
};
class ParkingLot {
private:
    Car* head;
public:
    ParkingLot() {
        head = nullptr;
    }
    void clear(){
        system("clear");
    }
    void parkspecific(string plate, string Apartment){
        Car* newCar = new Car(plate, Apartment);
        clear();
        cout<<"enter location you want to park your car "<<endl;
        int loc;
        cin>>loc;
        int count=0;
        Car* temp;
        temp=head;
        while(temp!=nullptr){
            if(count==loc){
                newCar->next=temp->next;
                temp->next=newCar;
                cout<<"car entered at "<<loc;
                
            }
            temp=temp->next;
            count++;
        }

    }
    void parkCar(string plate, string Apartment)
    {
        Car* newCar = new Car(plate, Apartment);//creating constructor value is being passed as a parameterised constructor
        clear();

        if(head == nullptr)
        {
            head = newCar;//if this is first node 
        } 
        else
        {
            Car* temp = head;//traversing to the end node
            while (temp->next != nullptr)
            {
                temp = temp->next;
            }
            temp->next = newCar;
        }
        cout << "Car parked - License Plate: " << plate << ",Apartment : " << Apartment << endl;
    }

    void removeCar(string plate)
    {
        clear();
        if (head == nullptr)
        {
            cout << "Parking lot is empty." << endl;
            return;
        }

        Car* temp = head;
        Car* prev = nullptr;

        while (temp != nullptr && temp->licensePlate != plate)//traversing for finding node and checking license  
        {
            prev = temp;
            temp = temp->next;
        }

        if (temp == nullptr)//if we reached last node and didnot found license
        {
            cout << "Car with license plate " << plate << " not found in the parking lot." << endl;
        } else {
            if (prev == nullptr)//license plate foun d at 1st node
            {
                head = temp->next;
            } 
            else//license plate found in between or last node
            {
                prev->next = temp->next;
            }
            cout << "Car removed - License Plate: " << plate << ", Apartment: " << temp->Apartment << endl;
            delete temp;
        }
    }
    void display(){
        Car* temp=head;
        while(temp!=NULL){
            cout<<temp->Apartment<<" "<<temp->licensePlate<<"----->";
            temp=temp->next;

        }
    }
    void removeSpecificCar(string plate){
        int count=0;
        int pos;
        cout<<"enter position of car you want to delete "<<endl;
        cin>>pos;
        Car* temp=head;
        Car* prev=temp;
        while(temp!=NULL){
            if(pos==count){
                prev->next=temp->next;

            }
            else{
                cout<<"no car found there"<<endl;
            }
            prev=temp;
            temp=temp->next;
            

        }

    }

    void displayParkingLot()
    {
        clear();
        cout << "Current Parking Lot Status:" << endl;

        if (head == nullptr)
        {
            cout << "Parking lot is empty." << endl;
        } else
        {
            Car* temp = head;//creatingf temp pointer having address of 1st head node we cant change had node to prevent losing first node link
            while (temp != nullptr)
            {
                cout << "License Plate: " << temp->licensePlate << ", Apartment : " << temp->Apartment << endl;
                temp = temp->next;
            }
        }
    }
    bool isEmpty()
    {
        if(head==nullptr)
        {
            return true;
        }
    }
    
};

int main() {
    ParkingLot parkingLot;
    int choice;
    string plate, Apartment;
    do {
        cout << "\nKSST Car Parking Management System\n";
        cout << "1. Park a Car\n";
        cout << "2. Remove a Car\n";
        cout << "3. Exit\n";
        cout<<"4. insert at specific location"<<endl;
        cout<<"5. delete at specific location"<<endl;
        cout << "Enter your choice: ";
        cin >> choice;
        parkingLot.clear();
        switch (choice) {
            case 1:
                cout << "Enter License Plate:(eg. HR12AK0000) ";
                cin >> plate;
                cout << "Enter Apartment :(eg. A-606) ";
                cin >> Apartment;
                parkingLot.parkCar(plate, Apartment);
                break;         
            case 2:
            if(parkingLot.isEmpty()==true)
            {
                cout << "Parking lot is empty. Cannot remove a car." << endl;
            }
            else
                {
                    cout << "Enter License Plate to remove: ";
                    cin >> plate;
                    parkingLot.removeCar(plate);
                }
                break;
            
            case 9:
                parkingLot.displayParkingLot();
                break;
            case 3:
                cout << "Exiting the program.\n";
                break;
            case 4:
            cout << "Enter License Plate:(eg. HR12AK0000) ";
                cin >> plate;
                cout << "Enter Apartment :(eg. A-606) ";
                cin >> Apartment;
                parkingLot.parkspecific(plate,Apartment);
                break;
            case 5:
            if(parkingLot.isEmpty()==true)
            {
                cout << "Parking lot is empty. Cannot remove a car." << endl;
            }
            else
                {
                    cout << "Enter License Plate to remove: ";
                    cin >> plate;
                    parkingLot.removeSpecificCar(plate);
                }
                break;

            
            case 6:
            parkingLot.display();
            break;


            default:
                cout << "Invalid choice. Please enter a number between 1 and 5.\n";
        }
    } while (choice >0);

    return 0;
}
