#include <iostream> 
#include <string>
using namespace std;

class Customer
{
private:
    int cust_id;
    string cust_name;
    int cust_age;
    string cust_city;
    long long cust_mobile_number;
    int cust_simcard_validity;
    string cust_telecom_brand_name;

public:
    // Setter
    void setter(int id, string name, int age, string city, long long mobile_number, int simcard_validity, string telecom_brand_name)
    {
        cust_id = id;
        cust_name = name;
        cust_age = age;
        cust_city = city;
        cust_mobile_number = mobile_number;
        cust_simcard_validity = simcard_validity;
        cust_telecom_brand_name = telecom_brand_name;
    }

    // Getter
    void getter()
    {
        cout << "Customer ID: " << cust_id << endl;
        cout << "Customer Name: " << cust_name << endl;
        cout << "Customer Age: " << cust_age << endl;
        cout << "Customer City: " << cust_city << endl;
        cout << "Customer Mobile Number: " << cust_mobile_number << endl;
        cout << "Customer SIM Validity: " << cust_simcard_validity << " months" << endl;
        cout << "Customer Telecom Brand: " << cust_telecom_brand_name << endl;
        cout << "-------------------------" << endl;
    }
};

int main()
{
    Customer customer[5];

    for (int i = 0; i < 5; i++)
    {
        int id, age, simcard_validity;
        long long mobile_number;
        string name, city, telecom_brand_name;

        cout << "Enter details for Customer " << i + 1 << ":" << endl;
        cout << " Customer ID: ";
        cin >> id;
        cout << " Customer Name: ";
        cin >> name;
        cout << " Customer Age: ";
        cin >> age;
        cout << " Customer City: ";
        cin >> city;
        cout << " Customer Mobile Number: ";
        cin >> mobile_number;
        cout << " Customer SIM Validity (in months): ";
        cin >> simcard_validity;
        cout << " Customer Telecom Brand: ";
        cin >> telecom_brand_name;

        customer[i].setter(id, name, age, city, mobile_number, simcard_validity, telecom_brand_name);
        cout << endl;
    }

    cout << "\n--- Customer Records ---\n";
    for (int i = 0; i < 5; i++)
    {
        customer[i].getter();
    }

    return 0;
}
