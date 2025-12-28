#include <iostream>
using namespace std;

class FastFoodCafe {
private:
    int cafe_id;
    string cafe_name;
    string cafe_type;
    int cafe_rating;
    string cafe_location;
    int cafe_establish_year;
    int cafe_staff_quantity;

public:
    FastFoodCafe() {
        cafe_id = 0;
        cafe_name = "";
        cafe_type = "";
        cafe_rating = 0;
        cafe_location = "";
        cafe_establish_year = 0;
        cafe_staff_quantity = 0;
    }

    void setData(int id, string name, string type, int rating, string location, int year, int staff) {
        cafe_id = id;
        cafe_name = name;
        cafe_type = type;
        cafe_rating = rating;
        cafe_location = location;
        cafe_establish_year = year;
        cafe_staff_quantity = staff;
    }

    void displayData() {
        cout << "\nCafe ID: " << cafe_id
             << "\nName: " << cafe_name
             << "\nType: " << cafe_type
             << "\nRating: " << cafe_rating << " Star"
             << "\nLocation: " << cafe_location
             << "\nEstablished Year: " << cafe_establish_year
             << "\nStaff Quantity: " << cafe_staff_quantity << endl;
    }
};

int main() {
    int n;
    cout << "Enter number of Cafes: ";
    cin >> n;

    FastFoodCafe cafes[n];

    for (int i = 0; i < n; i++) {
        int id, rating, year, staff;
        string name, type, location;

        cout << "\nEnter details for cafe " << i + 1 << ":\n";
        cout << "ID: ";
        cin >> id;
        cin.ignore();
        cout << "Name: ";
        getline(cin, name);
        cout << "Type (Normal/Rooftop): ";
        getline(cin, type);
        cout << "Rating (1 to 5 Star): ";
        cin >> rating;
        cin.ignore();
        cout << "Location (City): ";
        getline(cin, location);
        cout << "Established Year: ";
        cin >> year;
        cout << "Staff Quantity: ";
        cin >> staff;

        cafes[i].setData(id, name, type, rating, location, year, staff);
    }

    cout << "\n--- Cafe Information ---";
    for (int i = 0; i < n; i++) {
        cafes[i].displayData();
    }

    return 0;
}
