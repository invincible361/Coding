#include <iostream>
using namespace std;

class Subscript {
private:
    char array[20];
    int n;

public:
    void getData() {
        cout << "Enter the number of elements (up to 20): ";
        cin >> n;

        if (n <= 0 || n > 20) {
            cout << "Invalid number of elements. It should be between 1 and 20." << endl;
            return;
        }

        cout << "Enter " << n << " elements: ";
        for (int i = 0; i < n; i++) {
            cin >> array[i];
        }
    }

    void displayData() {
        cout << "Array elements are: ";
        for (int i = 0; i < n; i++) {
            cout << array[i] << " ";
        }
        cout << endl;
    }

    char& operator[](int index) {
        if (index < 0 || index >= n) {
            cout << "Invalid index. It should be between 0 and " << n - 1 << endl;
            
            return array[0];
        }
        return array[index];
    }
};

int main() {
    Subscript s1;
    s1.getData();
    s1.displayData();
    int index;
    cout << "Enter an index to access an element: ";
    cin >> index;
    char& element = s1[index];
    cout << "Element at index " << index << ": " << element << endl;
    cout << "Enter a new value for the element: ";
    cin >> element;
    s1.displayData();

    return 0;
}
