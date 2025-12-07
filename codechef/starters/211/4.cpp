#include <bits/stdc++.h>
#define ll long long

using namespace std;

int main() {
    ll t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        vector<int> arr(n);
        for (int i = 0; i < n; i++) {
            cin >> arr[i];
        }
        sort(arr.begin(), arr.end());
        reverse(arr.begin(), arr.end());
        int s=0;
        int i=0;
        if(arr[0]==arr[1]){
            swap(arr[1],arr[n-1]);
        }
        for(auto x: arr){
            cout<<x<<" ";
        }

    }
    return 0;
}
