#include <iostream>
using namespace std;

class Car {  // Car class with model name, price and year 
    string modelName;
    float price;
    int year;

public:
    void input() {
        cout << "Enter Model Name: ";
        cin >> modelName;
        cout << "Enter Price: "; //(in lakhs)
        cin >> price;
        cout << "Enter Year: ";
        cin >> year;
    }

    void display() {
        cout << modelName << "\t" << price << "\t" << year << endl;
    }
};

int main() {
    Car c[3];
    // array of 3 Car objects
    for (int i=0; i<3; i++) {
        cout << "\nEnter details of Car " << i+1 << ":\n";
        c[i].input();
    }
    cout << "\nModel\tPrice\tYear\n";
    //Displaying the details of all cars
    for (int i=0; i<3; i++) c[i].display();
    return 0;
}
