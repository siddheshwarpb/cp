#include <iostream>
#include <vector>
#include <iomanip>
#include <string>
#include <cctype>

using namespace std;

class Student {
private:
    string name;
    char grade;
    static int count;

    static bool isValidGrade(char g) {
        g = toupper(g);
        return (g == 'A' || g == 'B' || g == 'C' || g == 'D' || g == 'F');
    }

public:
    Student(string n, char g) {
        name = n;

        if (!isValidGrade(g)) {
            cout << "Invalid grade for " << n << ". Setting to 'F' by default.\n";
            grade = 'F';
        } else {
            grade = toupper(g);
        }

        count++;
        cout << "Student created: " << name << " (Grade: " << grade << ")\n";
    }

    ~Student() {
        cout << "Student destroyed: " << name << endl;
        count--;
    }

    char getGrade() const {
        return grade;
    }

    string getName() const {
        return name;
    }

    static int getCount() {
        return count;
    }
};

int Student::count = 0;

int main() {
    vector<Student*> students;

    int num;
    cout << "Enter number of students to add: ";
    cin >> num;

    for (int i = 0; i < num; i++) {
        string name;
        char grade;

        cout << "\nEnter name of student " << i + 1 << ": ";
        cin.ignore();
        getline(cin, name);

        cout << "Enter grade (A/B/C/D/F): ";
        cin >> grade;

        students.push_back(new Student(name, grade));
    }

    cout << "\nTotal Students Created: " << Student::getCount() << "\n";

    cout << "\nSummary Report:\n";
    cout << left << setw(20) << "Name" << setw(10) << "Grade" << "\n";
    cout << string(30, '-') << "\n";

    int gradeCount[5] = {0};
    for (auto s : students) {
        cout << left << setw(20) << s->getName()
             << setw(10) << s->getGrade() << "\n";

        switch (s->getGrade()) {
            case 'A': gradeCount[0]++; break;
            case 'B': gradeCount[1]++; break;
            case 'C': gradeCount[2]++; break;
            case 'D': gradeCount[3]++; break;
            case 'F': gradeCount[4]++; break;
        }
    }

    cout << "\nGrade Statistics:\n";
    cout << "A: " << gradeCount[0]
         << "  B: " << gradeCount[1]
         << "  C: " << gradeCount[2]
         << "  D: " << gradeCount[3]
         << "  F: " << gradeCount[4] << "\n";

    cout << "\nCleaning up memory...\n";
    for (auto s : students) {
        delete s;
    }
    students.clear();

    cout << "\nFinal Student Count: " << Student::getCount() << "\n";
    return 0;
}
