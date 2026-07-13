#include <iostream>
#include <string>
using namespace std;

const int MAX_SEATS = 20;
string passengers[MAX_SEATS];
string seatStatus[MAX_SEATS]; // Array to track seat status

void initializeSeats() {
    for (int i = 0; i < MAX_SEATS; ++i) {
        seatStatus[i] = ""; // Initialize all seats as empty
    }
}

void displayMenu() {
    cout << "Bus Reservation System" << endl;
    cout << "1. Reserve Seat" << endl;
    cout << "2. Cancel Reservation" << endl;
    cout << "3. Display Passenger List" << endl;
    cout << "4. Check Seat Availability" << endl; // Added option to check seat availability
    cout << "5. Exit" << endl; // Changed option to exit
}

int findEmptySeat() {
    for (int i = 0; i < MAX_SEATS; ++i) {
        if (seatStatus[i] == "") {
            return i;
        }
    }
    return -1; // If no empty seat is found
}

void reserveSeat() {
    int emptySeat = findEmptySeat();
    if (emptySeat != -1) {
        cout << "Enter passenger name: ";
        cin >> passengers[emptySeat];
        seatStatus[emptySeat] = passengers[emptySeat];
        cout << "Seat reserved successfully for " << passengers[emptySeat] << endl;
    }
    else {
        cout << "Sorry, no empty seats available.\n";
    }
}

void cancelReservation() {
    int seat;
    cout << "Enter seat number to cancel reservation: ";
    cin >> seat;
    if (seat >= 0 && seat < MAX_SEATS && seatStatus[seat] != "") {
        cout << "Reservation cancelled for " << passengers[seat] << endl;
        passengers[seat] = ""; // Clear passenger name
        seatStatus[seat] = ""; // Mark the seat as empty
    }
    else {
        cout << "Invalid seat number or seat is not reserved.\n";
    }
}

void displayPassengerList() {
    cout << "Passenger List:\n";
    for (int i = 0; i < MAX_SEATS; ++i) {
        if (seatStatus[i] != "") {
            cout << "Seat " << i << ": " << passengers[i] << endl;
        }
    }
}

void checkSeatAvailability() {
    int seat;
    cout << "Enter seat number to check availability: ";
    cin >> seat;
    if (seat >= 0 && seat < MAX_SEATS) {
        if (seatStatus[seat] == "") {
            cout << "Seat " << seat << " is available.\n";
        }
        else {
            cout << "Seat " << seat << " is already reserved by " << seatStatus[seat] << ".\n";
        }
    }
    else {
        cout << "Invalid seat number.\n";
    }
}

int main() {
    initializeSeats(); // Initialize seats
    int choice;
    do {
        displayMenu();
        cout << "Enter your choice: ";
        cin >> choice;
        switch (choice) {
        case 1:
            reserveSeat();
            break;
        case 2:
            cancelReservation();
            break;
        case 3:
            displayPassengerList();
            break;
        case 4:
            checkSeatAvailability(); // Added case to check seat availability
            break;
        case 5:
            cout << "Exiting...\n";
            break;
        default:
            cout << "Invalid choice. Please try again.\n";
        }
    } while (choice != 5);

    return 0;
}
