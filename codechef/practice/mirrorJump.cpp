#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;
    while(t--){
    int n, k;
    cin >> n >> k;

    int diff = abs(n - k);  
    int mirrork = n + 1 - k;
    int newdiff = 1 + abs(mirrork - n); 

    cout << min(diff, newdiff) << endl;
    }
    

    return 0;
}
