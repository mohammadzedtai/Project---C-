#include <iostream>
using namespace std;

class Hotel {
private:
    int hotel_id;
    string hotel_name;
    string hotel_type;
    int hotel_rating;
    string hotel_location;
    int hotel_establish_year;
    int hotel_staff_quantity;
    int hotel_room_quantity;

public:
    // Setter 
    void setData(int id, string name, string type, int rating, string location, int year, int staff, int rooms) {
        hotel_id = id;
        hotel_name = name;
        hotel_type = type;
        hotel_rating = rating;
        hotel_location = location;
        hotel_establish_year = year;
        hotel_staff_quantity = staff;
        hotel_room_quantity = rooms;
    }

    // Getter 
    void displayData() {
        cout << "\nHotel ID: " << hotel_id
             << "\nName: " << hotel_name
             << "\nType: " << hotel_type
             << "\nRating: " << hotel_rating << " Star"
             << "\nLocation: " << hotel_location
             << "\nEstablished: " << hotel_establish_year
             << "\nStaff Quantity: " << hotel_staff_quantity
             << "\nRoom Quantity: " << hotel_room_quantity << endl;
    }
};

int main() {
    int n;
    cout << "Enter number of hotels: ";
    cin >> n;

    Hotel hotels[n];  


    for (int i = 0; i < n; i++) {
        int id, rating, year, staff, rooms;
        string name, type, location;

        cout << "\nEnter details for hotel " << i + 1 << ":\n";
        cout << "ID: ";
        cin >> id;
        cin.ignore(); 
        cout << "Name: ";
        getline(cin, name);
        cout << "Type (Hotel/Motel): ";
        getline(cin, type);
        cout << "Rating (1 to 7 Star): ";
        cin >> rating;
        cin.ignore();
        cout << "Location (City): ";
        getline(cin, location);
        cout << "Establish Year: ";
        cin >> year;
        cout << "Staff Quantity: ";
        cin >> staff;
        cout << "Room Quantity: ";
        cin >> rooms;

        hotels[i].setData(id, name, type, rating, location, year, staff, rooms);
    }

    cout << "\n----- Hotel Information -----\n";
    for (int i = 0; i < n; i++) {
        hotels[i].displayData();
    }

    return 0;
}
