#include <iostream>
using namespace std;

int main() {
    int x = 11;

    if (x > 10) {
        cout << "x is greater than 10" << endl;
    } else {
        if (x == 5) {
            cout << "x is equal to 5" << endl;
        } else {
            cout << "x is something else" << endl;
        }
    }

    return 0;
}
