#include <iostream>
using namespace std;

class DiamondCompany {
private:
    int comp_id;
    string comp_name;
    int comp_staff_quantity;
    double comp_revenue;
    int comp_import_raw_diamonds;
    int comp_export_diamonds;
    string comp_ceo;

public:
    DiamondCompany(int id, string name, int staff, double revenue, int importDiamonds, int exportDiamonds, string ceo) {
        comp_id = id;
        comp_name = name;
        comp_staff_quantity = staff;
        comp_revenue = revenue;
        comp_import_raw_diamonds = importDiamonds;
        comp_export_diamonds = exportDiamonds;
        comp_ceo = ceo;
    }

    void displayData() {
        cout << "\nCompany ID: " << comp_id
             << "\nName: " << comp_name
             << "\nStaff: " << comp_staff_quantity
             << "\nRevenue: $" << comp_revenue << " per year"
             << "\nRaw Diamonds Imported: " << comp_import_raw_diamonds
             << "\nDiamonds Exported: " << comp_export_diamonds
             << "\nCEO: " << comp_ceo << endl;
    }
};

int main() {
    int n;
    cout << "Enter number of Diamond Companies: ";
    cin >> n;

    DiamondCompany* companies[n];

    for (int i = 0; i < n; i++) {
        int id, staff, importDiamonds, exportDiamonds;
        double revenue;
        string name, ceo;

        cout << "\nEnter details for company " << i + 1 << ":\n";
        cout << "ID: ";
        cin >> id;
        cin.ignore();
        cout << "Name: ";
        getline(cin, name);
        cout << "Staff Quantity: ";
        cin >> staff;
        cout << "Revenue (per year): ";
        cin >> revenue;
        cout << "Raw Diamonds Imported: ";
        cin >> importDiamonds;
        cout << "Diamonds Exported: ";
        cin >> exportDiamonds;
        cin.ignore();
        cout << "CEO Name: ";
        getline(cin, ceo);

        companies[i] = new DiamondCompany(id, name, staff, revenue, importDiamonds, exportDiamonds, ceo);
    }

    cout << "\n--- Diamond Companies Info ---";
    for (int i = 0; i < n; i++) {
        companies[i]->displayData();
        delete companies[i]; 
    }

    return 0;
}