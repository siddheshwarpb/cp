#include <bits/stdc++.h>
#define ll long long

using namespace std;

int main() {
    ll t;
    cin >> t;
    while (t--) {
        int w, p, k;
        cin >> w >> p >> k;
        
        int style = 0;
        int count = 0;
        
        while (count < k) {
            if (w > 0) {
                style += 2;
                w--;
            } else if (p > 0) {
                style += 1;
                p--;
            }
            count++;
        }
        
        cout << style << endl;
    }
    return 0;
}
