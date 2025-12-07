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
        int countng1= 0;
        int count0= 0;

        for(int i=0;i<n;i++){
            if(arr[i]==-1){
                countng1++;
            }
            else if(arr[i]==0){
                count0++;
            }
        }
        if(countng1%2==0){
            cout<<count0<<endl;
        }
        if(countng1%2!=0){
            cout<<count0+2<<endl;
        } 
    }
    return 0;
}

