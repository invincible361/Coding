#include <iostream>
#include <sstream>
using namespace std;

class Vehicle {
    private:
    string registrationNumber;
    public:
        Vehicle(string regNum){
            registrationNumber=regNum;
            }

        string getRegistrationNumber(){
            return registrationNumber;
        }


};

class ParkingLot {
    private:
    int capacity;
    Vehicle** spots;
public:
    ParkingLot(int capacity)
    {
    this->capacity=capacity;
     int* spots;
     spots=new int[capacity];
        for (int i = 0; i < capacity; ++i) {
            spots[i] = 0; 
        }
    }
    

    ~ParkingLot() {
        delete[] spots; 
    }

    bool parkVehicle(Vehicle* vehicle)
    {
        for (int i = 0; i < capacity; ++i){
            if (spots[i] == 0)
            {
                spots[i] = vehicle; 
                bubbleSort(); 
                return true;
            }
            
        }
        return false; 
    }

    bool unparkVehicle(const string& regNum)
    {
        for (int i = 0; i < capacity; ++i)
        {
            if (spots[i] != 0 && spots[i]->getRegistrationNumber() == regNum) {
                delete spots[i]; 
                spots[i] = nullptr; 
                bubbleSort(); 
                return true;
            }
        }
        return false; 
    }

    bool searchVehicle(const string& regNum) {
        int low = 0;
        int high = capacity - 1;

        while (low <= high) {
            int mid = low + (high - low) / 2;

            if (spots[mid] != nullptr && spots[mid]->getRegistrationNumber() == regNum) {
                return true; 
            } else if (spots[mid] != nullptr && spots[mid]->getRegistrationNumber() < regNum) {
                low = mid + 1;
            } else {
                high = mid - 1; 
            }
        }

        return false; 
    }

    void displayAvailableSpots() {
        int availableSpots = 0;
        for (int i = 0; i < capacity; ++i) {
            if (spots[i] == nullptr) {
                ++availableSpots;
            }
        }
        cout << "Available spots: " << availableSpots << endl;
    }

    void displayParkingLot() {
        cout << "Parking lot status:\n";
        for (int i = 0; i < capacity; ++i) {
            if (spots[i] != nullptr) {
                cout << spots[i]->getRegistrationNumber() << endl;
            }
        }
    }



    void bubbleSort() {
        for (int i = 0; i < capacity - 1; ++i) {
            for (int j = 0; j < capacity - i - 1; ++j) {
                if (spots[j] != nullptr && spots[j + 1] != nullptr && spots[j]->getRegistrationNumber() > spots[j + 1]->getRegistrationNumber()) {
                    Vehicle* temp = spots[j];
                    spots[j] = spots[j + 1];
                    spots[j + 1] = temp;
                }
            }
        }
    }
};

int getValidInput() {
    string inputStr;
    bool isValidInput = false;
    int input;

    while (!isValidInput) {
        isValidInput = true;
        getline(cin, inputStr);
        for (char c : inputStr) {
            if (!isdigit(c)) {
                isValidInput = false;
                break;
            }
        }

        if (!isValidInput) {
            cout << "Invalid input. Please enter an integer: ";
        }
    }

    stringstream(inputStr) >> input;
    return input;
}

int main() {
    int capacity;
    cout << "Enter the capacity of the parking lot: ";
    capacity = getValidInput();

    ParkingLot parkingLot(capacity);

    int choice;
    do {
        cout << "1. Park Vehicle\n2. Unpark Vehicle\n3. Display Available Spots\n4. Display Parking Lot\n5. Search Vehicle\n6. Exit\n";
        cout << "Enter your choice: ";
        choice = getValidInput();

        switch (choice) {
            case 1: {
                string regNum;
                cout << "Enter vehicle registration number: ";
                cin >> regNum;
                Vehicle* vehicle = new Vehicle(regNum);
                if (parkingLot.parkVehicle(vehicle))
                    cout << "Vehicle parked successfully.\n";
                else
                    cout << "Parking lot is full.\n";
                break;
            }
            case 2: {
                string regNum;
                cout << "Enter vehicle registration number to unpark: ";
                cin >> regNum;
                if (parkingLot.unparkVehicle(regNum))
                    cout << "Vehicle unparked successfully.\n";
                else
                    cout << "Vehicle not found in the parking lot.\n";
                break;
            }
            case 3:
                parkingLot.displayAvailableSpots();
                break;
            case 4:
                parkingLot.displayParkingLot();
                break;
            case 5: {
                string regNum;
                cout << "Enter vehicle registration number to search: ";
                cin >> regNum;
                if (parkingLot.searchVehicle(regNum))
                    cout << "Vehicle found in the parking lot.\n";
                else
                    cout << "Vehicle not found in the parking lot.\n";
                break;
            }
            case 6:
                cout << "Exiting...\n";
                break;
            default:
                cout << "Invalid choice. Please try again.\n";
                break;
        }
    } while (choice != 6);

    return 0;
}
