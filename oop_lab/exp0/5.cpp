#include <iostream>
using namespace std;

class Problem
{
public:
    int carID, rpm, wear;
    float oilTemp, pressure, voltage, charge;
    string errorType;

    void input()
    {
        cout << "Enter Car ID: ";
        cin >> carID;
        cin.ignore();
        cout << "Enter Error Type (Engine / Brake / Battery): ";
        getline(cin, errorType);

        if (errorType == "Engine")
        {
            cout << "Enter RPM: ";
            cin >> rpm;
            cout << "Enter Oil Temp: ";
            cin >> oilTemp;
        }
        else if (errorType == "Brake")
        {
            cout << "Enter Pressure: ";
            cin >> pressure;
            cout << "Enter Wear Level: ";
            cin >> wear;
        }
        else if (errorType == "Battery")
        {
            cout << "Enter Voltage: ";
            cin >> voltage;
            cout << "Enter Charge Level: ";
            cin >> charge;
        }
    }

    void output()
    {
        cout << "\n--- Car Diagnostic Report ---\n";
        cout << "Car ID    : " << carID << endl;
        cout << "Error Type: " << errorType << endl;

        if (errorType == "Engine")
        {
            cout << "RPM       : " << rpm << endl;
            cout << "Oil Temp  : " << oilTemp << endl;
        }
        else if (errorType == "Brake")
        {
            cout << "Pressure  : " << pressure << endl;
            cout << "Wear Level: " << wear << endl;
        }
        else if (errorType == "Battery")
        {
            cout << "Voltage   : " << voltage << endl;
            cout << "Charge    : " << charge << endl;
        }
    }
};

int main()
{
    Problem a;
    a.input();
    a.output();
    return 0;
}
