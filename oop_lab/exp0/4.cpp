#include <iostream>
using namespace std;

class Students
{
public:
    int student_ID;
    string name;
    float marks[5];
    float result;

    void input(int id)
    {
        student_ID = id;
        cout << "Enter name of student " << id << ": ";
        cin.ignore();
        getline(cin, name);

        cout << "Enter marks for 5 subjects:\n";
        for (int i = 0; i < 5; i++)
        {
            cout << "Subject " << i + 1 << ": ";
            cin >> marks[i];
        }
    }

    void Result()
    {
        float sum = 0;
        for (int i = 0; i < 5; i++)
        {
            sum += marks[i];
        }
        result = sum;

        cout << "\nStudent Info:" << endl;
        cout << "Name: " << name << endl;
        cout << "Student ID: " << student_ID << endl;
        cout << "Total Sum: " << result;

        if (sum >= 200)
            cout << " - Pass";
        else
            cout << " - Fail";

        cout << " - Grade: ";
        if (sum >= 450)
            cout << "A" << endl;
        else if (sum >= 400)
            cout << "B" << endl;
        else if (sum >= 350)
            cout << "C" << endl;
        else if (sum >= 300)
            cout << "D" << endl;
        else
            cout << "F" << endl;
    }
};

int main()
{
    int n;
    cout << "Enter number of students: ";
    cin >> n;

    Students S[n];

    for (int i = 0; i < n; i++)
    {
        S[i].input(i + 1);
    }

    cout << "\n===== Results =====\n";
    for (int i = 0; i < n; i++)
    {
        S[i].Result();
        cout << "--------------------\n";
    }

    return 0;
}
