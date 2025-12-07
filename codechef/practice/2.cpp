#include <bits/stdc++.h>
using namespace std;

int main() {
    int T;
    if (!(cin >> T)) return 0;
    while (T--) {
        int N, M;
        cin >> N >> M;
        string S;
        cin >> S;

        int Acnt = 0, Bcnt = 0;
        for (char c : S) {
            if (c == '1') ++Acnt;
            else if (c == '0') ++Bcnt;
        }

        int diff = abs(Acnt - Bcnt);
        int remMatch = N - M;
        int finalDiff = remMatch - diff;

        if (diff <= remMatch && finalDiff % 2 == 0) {
            cout << "YES"<<endl;;
        }
        else cout << "NO"<<endl;
    }
    return 0;
}
