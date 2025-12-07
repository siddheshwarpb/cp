#include <iostream>
#include <string>
using namespace std;

union SensorData {
    float temperature;
    int humidity;
    double light;
};

struct Sensor {
    int id;
    string zone;
    string timestamp;
    SensorData data;
    char type;
};

int main() {
    int n;
    cout << "Enter number of sensors: ";
    cin >> n;

    Sensor* sensors = new Sensor[n];

    for (int i = 0; i < n; ++i) {
        cout << "\nEnter details for sensor " << i + 1 << ":\n";
        cout << "ID: ";
        cin >> sensors[i].id;
        cout << "Zone: ";
        cin >> sensors[i].zone;
        cout << "Timestamp: ";
        cin >> sensors[i].timestamp;
        cout << "Enter type (T=Temp, H=Humidity, L=Light): ";
        cin >> sensors[i].type;

        switch (sensors[i].type) {
            case 'T':
                cout << "Enter Temperature: ";
                cin >> sensors[i].data.temperature;
                break;
            case 'H':
                cout << "Enter Humidity: ";
                cin >> sensors[i].data.humidity;
                break;
            case 'L':
                cout << "Enter Light Intensity: ";
                cin >> sensors[i].data.light;
                break;
        }
    }

    cout << "\nLogged Sensor Data:\n";
    for (int i = 0; i < n; ++i) {
        cout << "ID: " << sensors[i].id << ", Zone: " << sensors[i].zone 
             << ", Timestamp: " << sensors[i].timestamp << ", ";
        switch (sensors[i].type) {
            case 'T': cout << "Temp: " << sensors[i].data.temperature << "°C\n"; break;
            case 'H': cout << "Humidity: " << sensors[i].data.humidity << "%\n"; break;
            case 'L': cout << "Light: " << sensors[i].data.light << "lx\n"; break;
        }
    }

    delete[] sensors;
    return 0;
}
