#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        int count = 0, maxCount = 0;

        for (int i = 0; i < n; i++) {
            int x;
            cin >> x;
            if (x == 0) {
                count++;
                maxCount = max(maxCount, count);
            } else {
                count = 0;
            }
        }
        cout << maxCount << "\n";
    }
}
