#include <bits/stdc++.h>
using namespace std;

class MovieTicket {
    string movieName;
    string seatNumber;
    float price;

public:
    void book() {
        cout << "Enter Movie Name: ";
        getline(cin, movieName);
        cout << "Enter Seat Number: ";
        getline(cin, seatNumber);
        cout << "Enter Price: ";
        cin >> price;
        cin.ignore(numeric_limits<streamsize>::max(), '\n');  // removes leftover newline
    }

    void display() {
        cout << "Movie: " << movieName << "\nSeat No: " << seatNumber
             << "\nPrice: " << price << endl;
    }
};

int main() {
    MovieTicket t;
    t.book();
    cout << "\nBooking Details:\n";
    t.display();
    return 0;
}
