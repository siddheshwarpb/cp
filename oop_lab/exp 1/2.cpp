#include <iostream>
using namespace std;

class Student {
    int rollNo;
    string Name;
    float Marks;

public:
    void input() {
        cout << "Enter Roll No: ";
        cin >> rollNo;
        cout << "Enter Name: ";
        cin >> Name;
        cout << "Enter Marks: ";
        cin >> Marks;
    }

    void display() {
        cout << rollNo << "\t" << Name << "\t" << Marks << endl;
    }
};

int main() {
    Student s;
    s.input();
    cout << "\nStudent Details:\nRollNo\tName\tMarks\n";
    s.display();
    return 0;
}
