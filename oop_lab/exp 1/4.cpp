#include <iostream>
using namespace std;

class Rectangle {
    float length, breadth;

public:
    void input() {
        cout << "Enter length : ";
        cin >> length;
        cout << "Enter breadth : ";
        cin>> breadth;
    }

    float area() { return length * breadth; }
    float perimeter() { return 2 * (length + breadth); }
};

int main() {
    Rectangle r;
    r.input();
    cout << "Area = " << r.area() << endl;
    cout << "Perimeter = " << r.perimeter() << endl;
    return 0;
}
