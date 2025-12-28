#include <iostream>
#include <string>
using namespace std;

class Car
{
private:
    int car_id;
    string car_company_name;
    string car_color;
    string car_model;
    int car_release_year;

public:
    // Setter
    int setCarDetails(int id, string company, string color, string model, int year)
    {
        car_id = id;
        car_company_name = company;
        car_color = color;
        car_model = model;
        car_release_year = year;
    }

    // Getter
    int getCarDetails()
    {
        cout << "Car ID: " << car_id << endl;
        cout << "Company Name: " << car_company_name << endl;
        cout << "Color: " << car_color << endl;
        cout << "Model: " << car_model << endl;
        cout << "Release Year: " << car_release_year << endl;
        cout << "-----------------------------" << endl;
    }
};

int main()
{
    Car cars[4];

    for (int i = 0; i < 4; i++)
    {
        int id, year;
        string company, color, model;

        cout << "Enter details for Car " << i + 1 << ":" << endl;
        cout << " Car ID: ";
        cin >> id;
        cout << " Company Name: ";
        cin >> company;
        cout << " Color: ";
        cin >> color;
        cout << " Model: ";
        cin >> model;
        cout << " Release Year: ";
        cin >> year;

        cars[i].setCarDetails(id, company, color, model, year);
        cout << endl;
    }

    cout << "\n--- Car Records ---\n";
    for (int i = 0; i < 4; i++)
    {
        cars[i].getCarDetails();
    }

    return 0;
}
