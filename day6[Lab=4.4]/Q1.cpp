#include <iostream>
#include <string>
using namespace std;

class Student {
private:
    string* name;
    int rollNo;
    float gpa;

public:
    Student() {
        name = new string("Unknown");
        rollNo = 0;
        gpa = 0.0;
    }

    Student(string n, int r, float g) {
        name = new string(n);
        rollNo = r;
        gpa = g;
    }

    Student(const Student& other) {
        name = new string(*other.name);
        rollNo = other.rollNo;
        gpa = other.gpa;
    }

    ~Student() {
        delete name;
    }

    string getName() const { return *name; }
    int getRollNo() const { return rollNo; }
    float getGPA() const { return gpa; }

    void setName(const string& newName) {
        *name = newName;
    }

    void setRollNo(int newRollNo) {
        rollNo = newRollNo;
    }

    void setGPA(float newGPA) {
        gpa = newGPA;
    }

    void display() const {
        cout << "Name: " << *name
             << ", Roll No: " << rollNo
             << ", GPA: " << gpa << endl;
    }
};

class StudentRecordManager {
private:
    Student** records;
    int capacity;
    int count;

public:
    StudentRecordManager(int cap = 10) {
        capacity = cap;
        count = 0;
        records = new Student*[capacity];
    }

    ~StudentRecordManager() {
        for (int i = 0; i < count; i++) {
            delete records[i];
        }
        delete[] records;
    }

    void addStudent(const Student& s) {
        if (count < capacity) {
            records[count] = new Student(s);
            count++;
        } else {
            cout << "Record capacity full!" << endl;
        }
    }

    void displayAll() const {
        cout << "\n--- Student Records ---\n";
        for (int i = 0; i < count; i++) {
            records[i]->display();
        }
    }

    void searchByRoll(int roll) const {
        for (int i = 0; i < count; i++) {
            if (records[i]->getRollNo() == roll) {
                cout << "Student Found:\n";
                records[i]->display();
                return;
            }
        }
        cout << "Student with Roll No " << roll << " not found.\n";
    }
};

int main() {
    StudentRecordManager manager(5);

    Student s1("Alice", 101, 3.8);
    Student s2("Bob", 102, 3.5);
    Student s3("Charlie", 103, 3.9);

    s1.setName("Alicia");
    s2.setGPA(3.6);

    manager.addStudent(s1);
    manager.addStudent(s2);
    manager.addStudent(s3);

    manager.displayAll();

    cout << "\nSearching for Roll No 102:\n";
    manager.searchByRoll(102);

    cout << "\nSearching for Roll No 200:\n";
    manager.searchByRoll(200);

    return 0;
}
