#include <iostream>
using namespace std;
class ParkingLot {
private:
    int *spots; 
    int size;  
public:
    ParkingLot(int n) {
        size = n;
        spots = new int[size];
    }
    ~ParkingLot() {
        delete[] spots;
    }
    void fillLot() {
        cout << "Enter parking lot data:" << endl;
        for (int i = 0; i < size; ++i) {
            cout << "Spot " << i + 1 << ": ";
            cin >> spots[i];
        }
    }
    void bubbleSort() {//we will place largest element to its right position 
        for (int i = 0; i < size - 1; i++) {//i=0    
            for (int j = 0; j < size - i - 1; j++) { //j=0 0<5-1-0  
                if (spots[j] > spots[j + 1]) {//0>1
                    int temp = spots[j];//then we will swap if 1st element is greater than second
                    spots[j] = spots[j + 1];
                    spots[j + 1] = temp;
                }
            }
        }
    }
    void selectionSort() {//we will swap  minimum position with 1st element of already sorted array
        for (int i = 0; i < size - 1; i++) {
            int minimum = i;//let 1st element of each new case 1st element is minimum
            for (int j = i + 1; j < size; j++) {
                if (spots[j] < spots[minimum])
                    minimum = j;
            }
            if (minimum != i) {
                int temp = spots[i];
                spots[i] = spots[minimum];
                spots[minimum] = temp;
            }
        }
    }

    void printStatus() {
        cout << "Parking lot status:" << endl;
        for (int i = 0; i < size; i++) {
            cout << "Spot " << i + 1 << ": " << spots[i] << endl;
        }
    }
};

int main() {
    int size;
    cout << "Enter the size of the parking lot: ";
    cin >> size;

    ParkingLot parkingLot(size);
    parkingLot.fillLot();

    char choice;
    do {
        cout << "\nMenu:" << endl;
        cout << "1. Sort parking lot using Bubble Sort" << endl;
        cout << "2. Sort parking lot using Selection Sort" << endl;
        cout << "3. Print parking lot status" << endl;
        cout << "4. Exit" << endl;
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
            case '1':
                parkingLot.bubbleSort();
                cout << "Parking lot sorted using Bubble Sort:" << endl;
                parkingLot.printStatus();
                break;
            case '2':
                parkingLot.selectionSort();
                cout << "Parking lot sorted using Selection Sort:" << endl;
                parkingLot.printStatus();
                break;
            case '3':
                parkingLot.printStatus();
                break;
            case '4':
                cout << "Exiting..." << endl;
                break;
            default:
                cout << "Invalid choice. Please enter a valid option." << endl;
        }
    } while (choice != '4');

    return 0;
}
