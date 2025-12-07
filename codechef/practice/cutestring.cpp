#include <bits/stdc++.h>
using namespace std;

int main() {
    string s;
    getline(cin, s);

    int count = 0;

   
    if (s.length() >= 3) {
        if (s[0] == s[2]) {
            count++;
        }
        if (s[1] == 'w') {
            count++;
        }
    }

    if (count == 2) {
        cout << "cute" << endl;
    } else {
        cout << "no" << endl;
    }

    return 0;
}
