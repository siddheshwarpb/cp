#include <iostream>
using namespace std;

class Patient {
public:
    int id;
    string name;
    bool isInPatient;

    struct InPatient {
        string admitDate;
        int roomNo;
        string dischargeDate;
    } inData;

    struct OutPatient {
        string consultDate;
        string doctorName;
    } outData;

    void input() {
        cout << "Enter Patient ID: ";
        cin >> id;
        cin.ignore();
        cout << "Enter Patient Name: ";
        getline(cin, name);

        cout << "Is In-Patient? (1 for Yes, 0 for No): ";
        cin >> isInPatient;
        cin.ignore();

        if (isInPatient) {
            cout << "Enter Admit Date: ";
            getline(cin, inData.admitDate);
            cout << "Enter Room Number: ";
            cin >> inData.roomNo;
            cin.ignore();
            cout << "Enter Discharge Date: ";
            getline(cin, inData.dischargeDate);
        } else {
            cout << "Enter Consultation Date: ";
            getline(cin, outData.consultDate);
            cout << "Enter Doctor Name: ";
            getline(cin, outData.doctorName);
        }
    }

    void display() {
        cout << "\n--- Patient Info ---\n";
        cout << "ID   : " << id << endl;
        cout << "Name : " << name << endl;

        if (isInPatient) {
            cout << "Type : In-Patient\n";
            cout << "Admit Date    : " << inData.admitDate << endl;
            cout << "Room Number   : " << inData.roomNo << endl;
            cout << "Discharge Date: " << inData.dischargeDate << endl;
        } else {
            cout << "Type : Out-Patient\n";
            cout << "Consult Date  : " << outData.consultDate << endl;
            cout << "Doctor Name   : " << outData.doctorName << endl;
        }
    }
};

int main() {
    Patient p;
    p.input();
    p.display();
    return 0;
}
