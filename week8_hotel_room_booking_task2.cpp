#include <iostream>
#include <string>

using namespace std;

class RoomBooking {
private:
    string guestName;
    int roomNumber;
    int numberOfDaysBooked;

public:
    // Constructor to initialize attributes and display confirmation message
    RoomBooking(string name, int roomNum, int days) {
        guestName = name;
        roomNumber = roomNum;
        numberOfDaysBooked = days;
        cout << "Room booking confirmed" << endl;
    }

    // Member function to show booking details
    void displayBooking() {
        cout << "\n--- Hotel Room Booking Details ---" << endl;
        cout << "Guest Name: " << guestName << endl;
        cout << "Room Number: " << roomNumber << endl;
        cout << "Number of Days Booked: " << numberOfDaysBooked << endl;
    }

    // Destructor to display release message when the object is destroyed
    ~RoomBooking() {
        cout << "Booking ended, room released" << endl;
    }
};

int main() {
    // Creating an object of the class
    RoomBooking myBooking("John Doe", 304, 5);

    // Displaying booking details
    myBooking.displayBooking();

    return 0;
}