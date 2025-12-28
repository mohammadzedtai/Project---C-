#include <iostream>
#include <string>
using namespace std;

class Employee
{
protected:
    int employee_id;
    string name;
    int age;
    float salary;

public:
    virtual ~Employee() {} 

    void setID(int id) { employee_id = id; }
    void setName(string n) { name = n; }
    void setAge(int a) { age = a; }
    void setSalary(float s) { salary = s; }


    int getID() const { return employee_id; }
    string getName() const { return name; }
    int getAge() const { return age; }
    float getSalary() const { return salary; }


    virtual void display() const
    {
        cout << "ID: " << employee_id << ", Name: " << name
             << ", Age: " << age << ", Salary: " << salary;
    }
};


class FullTimeEmployee : public Employee
{
    float bonus;

public:
    void setBonus(float b) { bonus = b; }

    void display() const override
    {
        Employee::display();
        cout << ", Bonus: " << bonus << " [Full-Time]" << endl;
    }
};


class PartTimeEmployee : public Employee
{
    int hours_worked;

public:
    void setHoursWorked(int h) { hours_worked = h; }

    void display() const override
    {
        Employee::display();
        cout << ", Hours Worked: " << hours_worked << " [Part-Time]" << endl;
    }
};

const int MAX_EMPLOYEES = 100;

int main()
{
    Employee *employees[MAX_EMPLOYEES];
    int count = 0;
    int choice;

    do
    {
        cout << "\n--- Employee Management System ---\n";
        cout << "1. Add Employee\n";
        cout << "2. Display All Employees\n";
        cout << "3. Delete Employee\n";
        cout << "4. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        switch (choice)
        {
        case 1:
        {
            if (count >= MAX_EMPLOYEES)
            {
                cout << "Cannot add more employees.\n";
                break;
            }

            int type;
            cout << "Enter 1 for FullTime, 2 for PartTime: ";
            cin >> type;

            Employee *emp = nullptr;

            if (type == 1)
            {
                FullTimeEmployee *ft = new FullTimeEmployee();
                int id, age;
                string name;
                float salary, bonus;

                cout << "Enter ID, Name, Age, Salary, Bonus:\n";
                cin >> id >> name >> age >> salary >> bonus;

                ft->setID(id);
                ft->setName(name);
                ft->setAge(age);
                ft->setSalary(salary);
                ft->setBonus(bonus);

                emp = ft;
            }
            else if (type == 2)
            {
                PartTimeEmployee *pt = new PartTimeEmployee();
                int id, age, hours;
                string name;
                float salary;

                cout << "Enter ID, Name, Age, Salary, Hours Worked:\n";
                cin >> id >> name >> age >> salary >> hours;

                pt->setID(id);
                pt->setName(name);
                pt->setAge(age);
                pt->setSalary(salary);
                pt->setHoursWorked(hours);

                emp = pt;
            }

            if (emp)
            {
                employees[count++] = emp;
                cout << "Employee added successfully.\n";
            }
            break;
        }

        case 2:
            if (count == 0)
            {
                cout << "No employees to display.\n";
            }
            else
            {
                for (int i = 0; i < count; ++i)
                {
                    employees[i]->display();
                }
            }
            break;

        case 3:
        {
            if (count == 0)
            {
                cout << "No employees to delete.\n";
                break;
            }

            int delID;
            cout << "Enter Employee ID to delete: ";
            cin >> delID;

            bool found = false;
            for (int i = 0; i < count; ++i)
            {
                if (employees[i]->getID() == delID)
                {
                    delete employees[i];
                    for (int j = i; j < count - 1; ++j)
                    {
                        employees[j] = employees[j + 1];
                    }
                    count--;
                    cout << "Employee deleted.\n";
                    found = true;
                    break;
                }
            }

            if (!found)
            {
                cout << "Employee not found.\n";
            }

            break;
        }

        case 4:
            for (int i = 0; i < count; ++i)
            {
                delete employees[i];
            }
            cout << "Exiting and freeing memory...\n";
            break;

        default:
            cout << "Invalid choice.\n";
        }
    } while (choice != 4);

    return 0;
}
