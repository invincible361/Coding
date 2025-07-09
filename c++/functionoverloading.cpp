#include <iostream>
#include <cmath>  // Include the cmath library for the sqrt function
using namespace std;

class Calculator {
public:
    int area(int a, int b) {
        return a * b;
    }

    double area(double a) {
        return a * a;
    }

    double area(int r) {
        return r * 22 * r / 7;
    }

    double area(double a, int b, int c) {
        int s, h;
        s = a + b + c / 2;
        h = static_cast<int>(sqrt(s * (s - a) * (s - b) * (s - c)));
        return h;
    }
};

int main() {
    Calculator calc;

    char choice;
    do {
        int option;
        cout << "Choose an option:\n";
        cout << "1. area rectangle\n";
        cout << "2. area square\n";
        cout << "3. area of circle\n";
        cout << "4. area of triangle\n";
        cout << "5. Exit\n";
        cout << "Enter your choice (1-5): ";
        cin >> option;

        if (option == 5) {
            cout << "Exiting the program. Goodbye!" << endl;
            break;
        }

        if (option >= 1 && option <= 4) {
            switch (option) {
                case 1:
                    int a, b;
                    cout << "Enter the Lenght of rectangle: ";
                    cin >> a;
                    cout << "Enter the Breath of rectangle: ";
                    cin >> b;
                    cout << "Area of rectangle: " << calc.area(a, b) << endl;
                    break;
                case 2:
                    double side;
                    cout << "Enter the side length: ";
                    cin >> side;
                    cout << "Area of square: " << calc.area(side) << endl;
                    break;
                case 3:
                    double radius;
                    cout << "Enter the radius: ";
                    cin >> radius;
                    cout << "Area of circle: " << calc.area(radius) << endl;
                    break;
                case 4:
                    double side1, side2, side3;
                    cout << "Enter the three sides of the triangle: ";
                    cin >> side1 >> side2 >> side3;
                    cout << "Area of triangle: " << calc.area(side1, side2, side3) << endl;
                    break;
                default:
                    cout << "Invalid option!" << endl;
                    continue;
            }
        } else {
            cout << "Invalid option!" << endl;
        }

        cout << "Do you want to continue (y/n)? ";
        cin >> choice;
    } while (choice == 'y' || choice == 'Y');

    return 0;
}
