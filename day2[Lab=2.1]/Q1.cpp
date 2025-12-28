#include <iostream>
using namespace std;

class Employee {

    int emp_id;
    string emp_name;
    int emp_age;
    string emp_role;
    float emp_salary;
    string emp_city;
    int emp_experience;
    string emp_company_name;
public:
    int setter() {
        cout << "Enter Employee ID: ";
        cin >> emp_id;
        cout << "Enter Name: ";
        cin >> emp_name;
        cout << "Enter Age: ";
        cin >> emp_age;
        cout << "Enter Role: ";
        cin >> emp_role;
        cout << "Enter Salary: ";
        cin >> emp_salary;
        cout << "Enter City: ";
        cin >> emp_city;
        cout << "Enter Experience (years): ";
        cin >> emp_experience;
        cout << "Enter Company Name: ";
        cin >> emp_company_name;
    }

    int getter() {
        cout << "\n--- Employee Details ---\n";
        cout << "Employee ID: " << emp_id << "\n";
        cout << "Employee Name: " << emp_name << "\n";
        cout << "Employee Age: " << emp_age << "\n";
        cout << "Employee Role: " << emp_role << "\n";
        cout << "Employee Salary: " << emp_salary << "\n";
        cout << "Employee City: " << emp_city << "\n";
        cout << "Experience eperience: " << emp_experience << " years\n";
        cout << "Company name: " << emp_company_name << "\n";
    }
};

int main() {
    Employee emp[5];
    cout << "Enter details of 5 employees:\n";
    for (int i = 0; i < 5; i++) {
        cout << "\nEmployee " << i + 1 << ":\n";
        emp[i].setter();
    }

    cout << "\nDisplaying all employee records:\n";
    for (int i = 0; i < 5; i++) {
        emp[i].getter();
    }

    return 0;
}