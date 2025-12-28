#include <iostream>
#include <string>
using namespace std;

class Admin {
private:
    string company_name;       
    double total_annual_revenue;

protected:
    double manager_salary;
    double employee_salary;
    int total_staff;

public:
    bool can_terminate;

    Admin(string cname, double m_sal, double e_sal, int staff, double revenue, bool terminate) {
        company_name = cname;
        manager_salary = m_sal;
        employee_salary = e_sal;
        total_staff = staff;
        total_annual_revenue = revenue;
        can_terminate = terminate;
    }

    virtual void myAccess() {
        cout << "\n--- Admin Access ---\n";
        cout << "Company Name: " << company_name << endl;
        cout << "Manager Salary: " << manager_salary << endl;
        cout << "Employee Salary: " << employee_salary << endl;
        cout << "Total Staff: " << total_staff << endl;
        cout << "Total Annual Revenue: " << total_annual_revenue << endl;
        cout << "Can Terminate: " << (can_terminate ? "Yes" : "No") << endl;
    }
};

class Manager : public Admin {
protected:
    string manager_department;

public:
    Manager(string cname, double m_sal, double e_sal, int staff, double revenue, bool terminate, string dept)
        : Admin(cname, m_sal, e_sal, staff, revenue, terminate) {
        manager_department = dept;
    }

    void myAccess() override {
        cout << "\n--- Manager Access ---\n";
        cout << "Manager Salary: " << manager_salary << endl;
        cout << "Employee Salary: " << employee_salary << endl;
        cout << "Total Staff: " << total_staff << endl;
        cout << "Can Terminate: " << (can_terminate ? "Yes" : "No") << endl;
        cout << "Department: " << manager_department << endl;
    }
};

class Employee : public Manager {
    string emp_name;

public:
    Employee(string cname, double m_sal, double e_sal, int staff, double revenue, bool terminate, string dept, string name)
        : Manager(cname, m_sal, e_sal, staff, revenue, terminate, dept) {
        emp_name = name;
    }

    void myAccess() override {
        cout << "\n--- Employee Access ---\n";

        cout << "Employee Name: " << emp_name << endl;
        cout << "Employee Salary: " << employee_salary << endl;
        cout << "Can Terminate: " << (can_terminate ? "Yes" : "No") << endl;
    }
};

int main() {
    Admin admin("TechVision Pvt Ltd", 90000, 40000, 100, 12000000, true);
    Manager manager("TechVision Pvt Ltd", 90000, 40000, 100, 12000000, true, "IT Department");
    Employee employee("TechVision Pvt Ltd", 90000, 40000, 100, 12000000, true, "IT Department", "John Doe");

    admin.myAccess();
    manager.myAccess();
    employee.myAccess();

    return 0;
}
