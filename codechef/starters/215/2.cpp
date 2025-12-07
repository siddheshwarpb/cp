#include <bits/stdc++.h>
using namespace std;

int reflect(int x) {
    if (x == 0) return 0;

    vector<int> bits;
    while (x > 0) {
        bits.push_back(x % 2);  
        x /= 2;
    }

    int val = 0;
    for (int b : bits) {
        val = val * 2 + b;
    }
    return val;
}

int main() {
    int n;
    cin >> n;

    vector<int> arr(n);
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    vector<pair<int,int>> v;
    v.reserve(n);

    for (int x : arr) {
        int r = reflect(x);
        v.push_back({r, x});
    }

    sort(v.begin(), v.end());

    for (auto &p : v) {
        cout << p.second << " ";
    }
    cout << '\n';

    return 0;
}
