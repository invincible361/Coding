#include <iostream>
using namespace std;

class Calculator {
public:

    int add(int a, int b) {
        return a + b;
    }

    int add(int a, int b, int c) {
        return a + b + c;
    }

    double subtract(double a, double b) {
        return a - b;
    }

    double subtract(double a, double b, double c) {
        return a - b - c;
    }
};

int main() {
    Calculator calculator;
    int result1 = calculator.add(2, 3);
    int result2 = calculator.add(2, 3, 4);
    double result3 = calculator.subtract(10.0, 5.0);
    double result4 = calculator.subtract(10.0, 5.0, 2.0);
    cout << "Result 1: " << result1 << endl; 
    cout << "Result 2: " << result2 << endl; 
    cout << "Result 3: " << result3 << std::endl; 
    cout << "Result 4: " << result4 << std::endl; 
    return 0;
}
