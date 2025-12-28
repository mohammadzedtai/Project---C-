#include <iostream>
using namespace std;

class Cricket {
public:
    virtual void getTotalOvers() {
        cout << "Overs in a generic cricket match may vary." << endl;
    }
};

class T20Match : public Cricket {
public:
    void getTotalOvers() override {
        cout << "T20 Match has 20 overs per side." << endl;
    }
};

class TestMatch : public Cricket {
public:
    void getTotalOvers() override {
        cout << "Test Match has unlimited overs over 5 days." << endl;
    }
};

int main() {
    Cricket* match;

    T20Match t20;
    TestMatch test;

    match = &t20;
    match->getTotalOvers();  

    match = &test;
    match->getTotalOvers(); 
    return 0;
}
