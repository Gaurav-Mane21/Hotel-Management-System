#include <iostream>
using namespace std;

class Hotel {
    int roomNo;
    string name;
    int days;

public:
    void bookRoom() {
        cout << "Enter Room Number: ";
        cin >> roomNo;

        cout << "Enter Customer Name: ";
        cin.ignore();
        getline(cin, name);

        cout << "Enter Number of Days: ";
        cin >> days;

        cout << "Room Booked Successfully!\n";
    }

    void generateBill() {
        int amount = days * 1000;

        cout << "\n===== BILL =====\n";
        cout << "Customer Name : " << name << endl;
        cout << "Room Number   : " << roomNo << endl;
        cout << "Days Stayed   : " << days << endl;
        cout << "Total Amount  : Rs. " << amount << endl;
    }
};

int main() {
    Hotel h;
    int choice;

    do {
        cout << "\n===== HOTEL MANAGEMENT =====\n";
        cout << "1. Book Room\n";
        cout << "2. Generate Bill\n";
        cout << "3. Exit\n";
        cout << "Enter Choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                h.bookRoom();
                break;

            case 2:
                h.generateBill();
                break;

            case 3:
                cout << "Thank You!\n";
                break;

            default:
                cout << "Invalid Choice!\n";
        }

    } while (choice != 3);

    return 0;
}