#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        vector<int> arr(n);
        for (int i = 0; i < n; i++) {
            cin >> arr[i];
        }
        sort(arr.begin(),arr.end());
        
        int newdiff = 0;
        int diff = 0;
    
        for(int i=0;i<n;i+=2){
            diff = arr[i+1] - arr[i];
            newdiff = max(newdiff, diff );
        }
         cout<<newdiff<<endl;
    }


    return 0;
}

