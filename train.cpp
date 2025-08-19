#include <iostream>
#include <string>
using namespace std;

void ticketCheck() {
    cout << "\n[Ticket Check] Ticket inspector checking...\n";
    string discount;
    cout << "Is it a discount ticket? (yes/no): ";
    cin >> discount;

    if (discount == "yes") {
        cout << "Show valid documents for discount ticket.\n";
    } else {
        cout << "Show valid documents for normal ticket.\n";
    }

    cout << "Arrived at destination. Leave the train.\n";
    cout << "Returning to start (Rtn)...\n";
}

void boardTrain() {
    cout << "\n[Board Train]\n";
    string reserved;
    cout << "Do you have a reservation ticket? (yes/no): ";
    cin >> reserved;

    if (reserved == "yes") {
        cout << "Looking for reserved seat...\n";
    } else {
        cout << "Looking for unassigned seat...\n";
    }

    ticketCheck();
}

void reservationProcess() {
    cout << "\n[Reservation Process]\n";
    string need;
    cout << "Do you need a reservation? (yes/no): ";
    cin >> need;

    if (need == "yes") {
        cout << "Select seat and confirm reservation.\n";
    } else {
        cout << "Proceed with unreserved ticket.\n";
    }

    boardTrain();
}

void buyTicket() {
    cout << "\n[Buy Ticket]\n";
    cout << "Options: mail / machine / letterbox.\n";
    string option;
    cout << "Choose method: ";
    cin >> option;

    if (option == "mail") {
        cout << "Ticket sent via mail.\n";
    } else if (option == "machine") {
        cout << "Collect ticket from machine.\n";
    } else if (option == "letterbox") {
        cout << "Check letterbox in 3 days for ticket.\n";
    } else {
        cout << "Invalid option, defaulting to machine collection.\n";
    }

    reservationProcess();
}

int main() {
    cout << "--- Train Journey Workflow ---\n";

    while (true) {
        buyTicket();

        string again;
        cout << "\nProcess another passenger? (yes/no): ";
        cin >> again;

        if (again != "yes") {
            cout << "--- End of Train Journey Workflow ---\n";
            break;
        }
    }

    return 0;
}
