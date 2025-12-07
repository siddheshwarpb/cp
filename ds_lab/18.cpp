#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main() {
    ifstream f1("file1.txt"), f2("file2.txt");
    ofstream f3("merged.txt");

    string line1, line2;
    while (true) {
        if (getline(f1, line1)) {
            f3 << line1 << endl;
        }
        if (getline(f2, line2)) {
            f3 << line2 << endl;
        }
        if (!f1 && !f2) break;
    }

    f1.close();
    f2.close();
    f3.close();

    return 0;
}
