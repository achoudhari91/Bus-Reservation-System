#include <iostream>
#include <string>
using namespace std;

// Structure to store passenger information
struct Passenger
{
    string name;
    int age;
    int seatNumber;
};

// Maximum number of seats in the bus
const int TOTAL_SEATS = 20;

// Array to store passenger details for each seat
Passenger passengers[TOTAL_SEATS];

// Array to check whether a seat is reserved or not
bool seatBooked[TOTAL_SEATS] = {false};


// --------------------------------------------------
// Function to display all available and booked seats
// --------------------------------------------------
void displaySeats()
{
    cout << "\n========== BUS SEAT STATUS ==========\n";

    for (int i = 0; i < TOTAL_SEATS; i++)
    {
        cout << "Seat " << i + 1 << " : ";

        // Check whether the current seat is booked
        if (seatBooked[i])
            cout << "BOOKED";
        else
            cout << "AVAILABLE";

        cout << endl;
    }
}


// --------------------------------------------------
// Function to reserve a seat
// --------------------------------------------------
void reserveSeat()
{
    int seat;

    cout << "\nEnter seat number (1-" << TOTAL_SEATS << "): ";
    cin >> seat;

    // Check whether the entered seat number is valid
    if (seat < 1 || seat > TOTAL_SEATS)
    {
        cout << "Invalid seat number!\n";
        return;
    }

    // Check whether the selected seat is already booked
    if (seatBooked[seat - 1])
    {
        cout << "Sorry! This seat is already booked.\n";
        return;
    }

    // Take passenger details
    cout << "Enter passenger name: ";
    cin.ignore();
    getline(cin, passengers[seat - 1].name);

    cout << "Enter passenger age: ";
    cin >> passengers[seat - 1].age;

    // Store the seat number
    passengers[seat - 1].seatNumber = seat;

    // Mark the seat as booked
    seatBooked[seat - 1] = true;

    cout << "\n====================================\n";
    cout << "       TICKET BOOKED SUCCESSFULLY\n";
    cout << "====================================\n";
    cout << "Passenger Name : " << passengers[seat - 1].name << endl;
    cout << "Passenger Age  : " << passengers[seat - 1].age << endl;
    cout << "Seat Number    : " << seat << endl;
    cout << "====================================\n";
}


// --------------------------------------------------
// Function to cancel a reservation
// --------------------------------------------------
void cancelReservation()
{
    int seat;

    cout << "\nEnter seat number to cancel: ";
    cin >> seat;

    // Check whether the entered seat number is valid
    if (seat < 1 || seat > TOTAL_SEATS)
    {
        cout << "Invalid seat number!\n";
        return;
    }

    // Check whether the seat is actually booked
    if (!seatBooked[seat - 1])
    {
        cout << "This seat is not booked.\n";
        return;
    }

    // Cancel the booking
    seatBooked[seat - 1] = false;

    // Clear passenger information
    passengers[seat - 1].name = "";
    passengers[seat - 1].age = 0;
    passengers[seat - 1].seatNumber = 0;

    cout << "Reservation cancelled successfully!\n";
}


// --------------------------------------------------
// Function to display all booked passengers
// --------------------------------------------------
void displayPassengers()
{
    cout << "\n========== PASSENGER DETAILS ==========\n";

    bool found = false;

    // Traverse all seats
    for (int i = 0; i < TOTAL_SEATS; i++)
    {
        // Display details only for booked seats
        if (seatBooked[i])
        {
            found = true;

            cout << "\nPassenger Name : "
                 << passengers[i].name << endl;

            cout << "Passenger Age  : "
                 << passengers[i].age << endl;

            cout << "Seat Number    : "
                 << passengers[i].seatNumber << endl;

            cout << "--------------------------------------\n";
        }
    }

    // If no passenger is found
    if (!found)
    {
        cout << "No reservations found.\n";
    }
}


// --------------------------------------------------
// Function to search passenger using seat number
// --------------------------------------------------
void searchPassenger()
{
    int seat;

    cout << "\nEnter seat number to search: ";
    cin >> seat;

    // Validate seat number
    if (seat < 1 || seat > TOTAL_SEATS)
    {
        cout << "Invalid seat number!\n";
        return;
    }

    // Check whether the seat is booked
    if (!seatBooked[seat - 1])
    {
        cout << "No passenger found on this seat.\n";
        return;
    }

    // Display passenger information
    cout << "\n========== PASSENGER FOUND ==========\n";
    cout << "Passenger Name : "
         << passengers[seat - 1].name << endl;

    cout << "Passenger Age  : "
         << passengers[seat - 1].age << endl;

    cout << "Seat Number    : "
         << passengers[seat - 1].seatNumber << endl;
}


// --------------------------------------------------
// Main Function
// --------------------------------------------------
int main()
{
    int choice;

    // Display the main menu repeatedly
    do
    {
        cout << "\n\n========================================\n";
        cout << "       BUS RESERVATION SYSTEM\n";
        cout << "========================================\n";

        cout << "1. Display Seat Status\n";
        cout << "2. Reserve Seat\n";
        cout << "3. Cancel Reservation\n";
        cout << "4. Display Passengers\n";
        cout << "5. Search Passenger\n";
        cout << "6. Exit\n";

        cout << "========================================\n";
        cout << "Enter your choice: ";
        cin >> choice;

        // Perform operation according to user's choice
        switch (choice)
        {
            case 1:
                // Call function to display seat status
                displaySeats();
                break;

            case 2:
                // Call function to reserve a seat
                reserveSeat();
                break;

            case 3:
                // Call function to cancel reservation
                cancelReservation();
                break;

            case 4:
                // Call function to display passenger details
                displayPassengers();
                break;

            case 5:
                // Call function to search passenger
                searchPassenger();
                break;

            case 6:
                // Exit the program
                cout << "\nThank you for using Bus Reservation System!\n";
                break;

            default:
                // Handle invalid menu choices
                cout << "\nInvalid choice! Please try again.\n";
        }

    } while (choice != 6); // Continue until the user selects Exit

    return 0;
}
