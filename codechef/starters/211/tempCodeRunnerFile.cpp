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
        set<int> s1(arr.begin(), arr.end());
        if(s1.size() == 1) {
           for(auto x:arr){
               cout<<x<<" ";
           }
        }
        int s=0;
        int i=0;
        for(i=0;i<n;i++){
            if(s==arr[i]){
                if(i!=n-1)swap(arr[i],arr[i+1]);
                else{
                    swap(arr[i],arr[i-1]);
                }
                i=0;
                s=0;
            }
            s+=arr[i];
        }

        for(auto x:arr){
            cout<<x<<" ";
        }
        cout<<endl;

    }
    return 0;
}
