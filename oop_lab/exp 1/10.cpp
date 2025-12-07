#include <iostream>
using namespace std;

class Temperature {// Temperature class to convert Celsius to Fahrenheit
    float celsius;

public:
    void input() {
        cout << "Enter temperature in Celsius: ";
        cin >> celsius;
    }

    float toFahrenheit() { return (celsius * 9/5) + 32; } // Converting to Fahrenheit

    void display() {
        cout << "Celsius: " << celsius 
             << "\nFahrenheit: " << toFahrenheit() << endl;
    }
};

int main() {
    Temperature t;
    t.input();
    t.display();
    return 0;
}
