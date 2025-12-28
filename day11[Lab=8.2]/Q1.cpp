#include <iostream>
using namespace std;

class Compare {
    int value;

public:
    Compare(int v = 0) {
        value = v;
    }

    bool operator<(Compare obj) {
        if (value < obj.value)
            return true;
        else
            return false;
    }

    void show() {
        cout << "Value = " << value << endl;
    }

    int getValue() {
        return value;
    }
};

int main() {
    int a, b;
    cout << "Enter first number: ";
    cin >> a;
    cout << "Enter second number: ";
    cin >> b;

    Compare obj1(a), obj2(b);

    if (obj1 < obj2)
        cout << "Second object has higher value: " << obj2.getValue() << endl;
    else
        cout << "First object has higher value: " << obj1.getValue() << endl;

    return 0;
}
