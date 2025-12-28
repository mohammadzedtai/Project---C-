#include <iostream>
#include <string>
#include <cctype> 
using namespace std;

class DivideByZeroException : public exception {
public:
    const char* what() const noexcept override {
        return "Error: Division by zero is not allowed!";
    }
};

class UnderAgeException : public exception {
public:
    const char* what() const noexcept override {
        return "Error: Age is less than 18. Not eligible to vote.";
    }
};

class InvalidPasswordException : public exception {
public:
    const char* what() const noexcept override {
        return "Error: Password must contain at least one uppercase letter.";
    }
};

double divide(int a, int b) {
    if (b == 0)
        throw DivideByZeroException();
    return static_cast<double>(a) / b;
}

void checkVotingEligibility(int age) {
    if (age < 18)
        throw UnderAgeException();
    cout << "You are eligible to vote!" << endl;
}

void validatePassword(const string& password) {
    bool hasUpper = false;
    for (char ch : password) {
        if (isupper(ch)) {
            hasUpper = true;
            break;
        }
    }
    if (!hasUpper)
        throw InvalidPasswordException();

    cout << "Password is valid." << endl;
}

int main() {
    try {
        int x = 10;
        int y = 0;
        cout << "Result of division: " << divide(x, y) << endl;
    } catch (const exception& e) {
        cout << e.what() << endl;
    }

    try {
        int age = 16;
        checkVotingEligibility(age);
    } catch (const exception& e) {
        cout << e.what() << endl;
    }

    try {
        string password = "secure123";
        validatePassword(password);
    } catch (const exception& e) {
        cout << e.what() << endl;
    }

    return 0;
}
