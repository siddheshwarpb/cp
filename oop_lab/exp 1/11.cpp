#include <iostream>
using namespace std;

class ElectricityBill {
    string consumerName;
    int units;

public:
    void input() {
        cout << "Enter Consumer Name: ";
        cin >> consumerName;
        cout << "Enter Units Consumed: ";
        cin >> units;
    }

    float calculateBill() {
        float bill = 0;
        if(units <= 100) bill = units * 5; // Rs. 5 per unit for first 100 units
        else if(units <= 300) bill = 100*5 + (units-100)*7; // Rs. 7 per unit for next 200 units
        else bill = 100*5 + 200*7 + (units-300)*10;// Rs. 10 per unit for units above 300
        return bill;
    }

    void display() {
        cout << "\nConsumer: " << consumerName
             << "\nUnits: " << units
             << "\nBill Amount: Rs." << calculateBill() << endl;
    }
};

int main() {
    ElectricityBill e;
    e.input();
    e.display();
    return 0;
}
