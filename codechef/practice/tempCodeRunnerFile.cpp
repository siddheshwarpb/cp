#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;
    while (t--) {
        int n, m;
        cin >> n >> m;
        cin.ignore();   

        string s;
        getline(cin, s);

        int Acnt = 0, Bcnt = 0;
        for (char c : s) {
            if (c == '0') {
                Acnt++;
            }
            else if (c == '1') {
                Bcnt++;
            }
        }

        if (Acnt > Bcnt) {
            if ((n - m) >= (Acnt - Bcnt)) {
                cout << "YES" << endl;
            } else {
                cout << "NO" << endl;
            }
        } 
        else if (Bcnt > Acnt) {
            if ((n - m) >= (Bcnt - Acnt)) cout << "YES" << endl;
            else cout << "NO" << endl;
        } 
        else {
            cout << "YES" << endl;
        }
    }
    return 0;
}
