#include <iostream>
using namespace std;

class Calculator {// Calculator class with methods for addition, subtraction, multiplication, and division
    float a, b;

public:
    void input() {
        cout << "Enter two numbers: ";
        cin >> a >> b;
    }

    void add() { cout << "Sum = " << a+b << endl; }
    void sub() { cout << "Difference = " << a-b << endl; }
    void mul() { cout << "Product = " << a*b << endl; }
    void div() { 
        if(b!=0) cout << "Division = " << a/b << endl;
        else cout << "Division by zero error!\n";
    }
};

int main() {
    Calculator c;
    c.input();
    int choice;
    cout << "1.Add 2.Sub 3.Mul 4.Div\nEnter choice: ";
    cin >> choice;
    switch(choice) {//Operation based on user choice:
        case 1: c.add(); break;
        case 2: c.sub(); break;
        case 3: c.mul(); break;
        case 4: c.div(); break;
        default: cout << "Invalid choice!";
    }
    return 0;
}
