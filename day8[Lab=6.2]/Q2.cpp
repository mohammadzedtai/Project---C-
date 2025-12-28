#include <iostream>
using namespace std;

class A {
protected:
    int a;
public:
    A(int x) {
        a = x;
    }
};

class B {
protected:
    int b;
public:
    B(int y) {
        b = y;
    }
};

class C : public A, public B {
protected:
    int c;
public:
    C(int x, int y, int z) : A(x), B(y) {
        c = z;
    }
};

class D : public C {
    int d;
public:
    D(int w, int x, int y, int z) : C(x, y, z) {
        d = w;
    }

    void sum() {
        int total = a + b + c + d;
        cout << "Sum of 4 numbers: " << total << endl;
    }
};

int main() {
    D obj(1, 2, 3, 4); 
    obj.sum();

    return 0;
}
