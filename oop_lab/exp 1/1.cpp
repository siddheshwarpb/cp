//Exp 1:
#include <iostream>
using namespace std;

class Employee {
    int EMPCODE;
    string EMPNAME;

public:
    void getData() {
        cout << "Enter Employee Name: ";
        cin >> EMPNAME;
        cout << "Enter Employee Code: ";
        cin >> EMPCODE;
    }

    void display() {
        cout << EMPNAME << "\t" << EMPCODE << endl;
    }
};

int main() {
    Employee emp[4];
    for(int i=0; i<4; i++) {
        cout << "\nEnter details of Employee " << i+1 << ":\n";
        emp[i].getData();
    }

    cout << "\nEmployee details are as follows:\n";
    cout << "NAME\tCODE\n";

    for(int i=0; i<4; i++) {
        emp[i].display();
    }
    return 0;
}
