#include <iostream>
using namespace std;

class Base {
   
};

class Calculator : public Base {
public:
    void calculate(int a, int b) {
        if (b != 0)
            cout << "Division: " << (float)a / b << endl;
        else
            cout << "Error: Division by zero!" << endl;
    }

    void calculate(int a, int b, int c) {
        cout << "Subtraction: " << a - b - c << endl;
    }

    void calculate(int a, int b, int c, int d) {
        cout << "Multiplication: " << a * b * c * d << endl;
    }

    void calculate(int a, int b, int c, int d, int e) {
        cout << "Addition: " << a + b + c + d + e << endl;
    }
};

int main() {
    Calculator obj;

    obj.calculate(10, 2);           
    obj.calculate(20, 5, 3);           
    obj.calculate(1, 2, 3, 4);            
    obj.calculate(1, 2, 3, 4, 5);   

    return 0;
}
