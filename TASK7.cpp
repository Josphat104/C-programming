//JOSPHAT KARANJA
//CT101/G/26621/25
//HOTEL ROOM BOOKING SYSTEM
#include <iostream>
#include <string>
using namespace std;

class RoomBooking {
private:
    string guestName;
    int roomNumber;
    int numberOfDays;

public:
    // Constructor
    RoomBooking(string name, int room, int days) {
        guestName = name;
        roomNumber = room;
        numberOfDays = days;

        cout << "Room booking confirmed" << endl;
    }

    
    void displayBooking() {
        cout << "\n--- Booking Details ---" << endl;
        cout << "Guest Name: " << guestName << endl;
        cout << "Room Number: " << roomNumber << endl;
        cout << "Number of Days: " << numberOfDays << endl;
    }

    // Destructor
    ~RoomBooking() {
        cout << "Booking ended, room released" << endl;
    }
};

int main() {
    RoomBooking booking1("John", 209, 5);

    booking1.displayBooking();

    return 0;
}