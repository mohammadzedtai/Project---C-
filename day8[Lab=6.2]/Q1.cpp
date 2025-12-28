#include <iostream>
using namespace std;

class RBI {
protected:
    float rate;
public:
    RBI() {
        rate = 0.0;
    }
    void getROI() {
        cout << "RBI Rate of Interest: " << rate << "%" << endl;
    }
};

class SBI : public RBI {
public:
    SBI() {
        rate = 5.5;
    }
    void getROI() {
        cout << "SBI Rate of Interest: " << rate << "%" << endl;
    }
};

class BOB : public RBI {
public:
    BOB() {
        rate = 6.0;
    }
    void getROI() {
        cout << "BOB Rate of Interest: " << rate << "%" << endl;
    }
};

class ICICI : public RBI {
public:
    ICICI() {
        rate = 6.5;
    }
    void getROI() {
        cout << "ICICI Rate of Interest: " << rate << "%" << endl;
    }
};

int main() {
    SBI sbi;
    BOB bob;
    ICICI icici;

    sbi.getROI();
    bob.getROI();
    icici.getROI();

    return 0;
}
