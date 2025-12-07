#include <bits/stdc++.h>
using namespace std;

int main() {
    int t; 
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        vector<int> arr(n);
        for (int i = 0; i < n; i++){
             cin >> arr[i];
        }

        for (int i = 1; i < arr.size(); i++) {
            if (arr[i] % 2 == arr[i-1] % 2) { 
                arr.erase(arr.begin() + i - 1);
                i--; 
            }
        }

        cout << arr.size() << endl;
    }
    return 0;
}
