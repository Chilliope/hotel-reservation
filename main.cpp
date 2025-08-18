#include <iostream>
#include <iomanip>
#include <vector>

using namespace std;

void showRoom(int rooms, int cols, const vector<string>& booked) {
    int width = 8;

    for (int i = 1; i <= rooms; i++) {
        // garis atas
        if ((i - 1) % cols == 0) {
            for (int j = 0; j < cols; j++) {
                cout << "+";
                cout << string(width, '-');
            }
            cout << "+\n";
        }

        if (booked[i] != "") {
            cout << "| " << setw(width - 4) << left << i << "(B)"; // booked
        } else {
            cout << "| " << setw(width - 4) << left << i << "(A)"; // kamar tersedia
        }

        // akhir baris
        if (i % cols == 0 || i == rooms) {
            cout << "|\n";
            for (int j = 0; j < cols; j++) {
                cout << "+";
                cout << string(width, '-');
            }
            cout << "+\n";
        }
    }
}

void bookRoom(vector<string>& booked) {
    int room;
    string name;
    cout << "Enter room number(1-9): ";

    while (true) {
        cin >> room;
        if (cin.fail()) {
            cin.clear();
            cin.ignore(1000, '\n');
            cout << "Invalid input, please try again." << endl;
        } else {
            break;
        }
    }

    if (booked[room] != "") {
        cout << "Room " << room << " is already booked." << endl;
    } else {
        cout << "Enter Name: ";
        cin >> name;
        booked[room] = name;
        cout << "Room " << room << " is booked by " << name << endl;
    }
}

int main() {
    int rooms = 9;
    int cols = 3;
    int option;

    vector<string> booked(rooms + 1, "");

    cout << "==== Welcome to Hotel Reservation ====" << endl;

    do {
        cout << "==== Reservation Menu ====" << endl;
        cout << "1. Show Rooms" << endl;
        cout << "2. Booking" << endl;
        cout << "3. Exit" << endl;
        cout << "Enter your option: ";
        cin >> option;

        if (option == 1) {
            showRoom(rooms, cols, booked);
        } else if (option == 2) {
            bookRoom(booked);
        } else if (option == 3) {
            cout << "Thanks for using Hotel Reservation!" << endl;
        } else {
            cout << "Invalid option, please try again." << endl;
        }
    } while (option != 3);

    return 0;
}