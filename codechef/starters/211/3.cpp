#include <bits/stdc++.h>
#define ll long long

using namespace std;

int main() {
    ll t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        cin.ignore();
        string s;
        getline(cin, s);

        int count = 0;
        for (auto ch : s) {
            if (ch == '0') {
                count++;
            } else {
                break;
            }
        }
        cout << count << endl;
    }
    return 0;
}
