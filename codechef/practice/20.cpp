#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        string repeat = "aba"; 
        string ans = "";
        for (int i = 0; i < n; i++) {
            ans += repeat[i % 3];
        }
        cout << ans << endl; 
    }
    return 0;
}
