#include <iostream>
using namespace std;

class Employee {
    int empID;
    string empName;
    float basicSalary;

public:
    void input() {
        cout << "Enter Employee ID: ";
        cin >> empID;
        cout << "Enter Employee Name: ";
        cin >> empName;
        cout << "Enter Basic Salary: "; // in lakhs
        cin >> basicSalary;
    }

    float HRA() { return 0.1 * basicSalary; } // 10% of basicSalary is HRA
    float DA() { return 0.05 * basicSalary; } // 5% of basicSalary is DA
    float totalSalary() { return basicSalary + HRA() + DA(); } // total salary=basicSalary+HRA+DA

    void display() {
        cout << "\nSalary Slip for " << empName << " (" << empID << ")\n";
        cout << "Basic: " << basicSalary << "\nHRA: " << HRA() << "\nDA: " << DA()
             << "\nTotal: " << totalSalary() << endl;
    }
};

int main() {
    Employee e;
    e.input();
    e.display();
    return 0;
}
