#include <iostream>
#include <string>
using namespace std;

class Student
{
private:
    int std_id;
    string std_name;
    int std_age;
    string std_course;
    string std_city;
    string std_email;
    string std_college;

public:
    // Setter
    void setter(int id, string name, int age, string course, string city, string email, string college)
    {
        std_id = id;
        std_name = name;
        std_age = age;
        std_course = course;
        std_city = city;
        std_email = email;
        std_college = college;
    }

    // Getter
    void getter()
    {
        cout << "Student ID: " << std_id << endl;
        cout << "Student Name: " << std_name << endl;
        cout << "Student Age: " << std_age << endl;
        cout << "Student Course: " << std_course << endl;
        cout << "Student City: " << std_city << endl;
        cout << "Student Email: " << std_email << endl;
        cout << "Student College: " << std_college << endl;
        cout << "-------------------------" << endl;
    }
};

int main()
{
    Student students[5];

    for (int i = 0; i < 5; i++)
    {
        int id, age;
        string name, course, city, email, college;

        cout << "Enter details for Student " << i + 1 << ":" << endl;
        cout << " Student ID: ";
        cin >> id;
        cout << " Student Name: ";
        cin >> name;
        cout << " Student Age: ";
        cin >> age;
        cout << " Student Course: ";
        cin >> course;
        cout << " Student City: ";
        cin >> city;
        cout << " Student Email: ";
        cin >> email;
        cout << " Student College: ";
        cin >> college;

        students[i].setter(id, name, age, course, city, email, college);
        cout << endl;
    }

    cout << "\n--- Student Records ---\n";
    for (int i = 0; i < 5; i++)
    {
        students[i].getter();
    }

    return 0;
}
