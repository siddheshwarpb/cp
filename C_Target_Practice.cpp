#include <bits/stdc++.h>
#define ll long long

using namespace std;


int main(){
    ll t;
    cin>>t;
    while(t--){
        int n , c;
        cin>>n>>c;
        vector<int>B(n);
        for(int i=0 ;i<n ;i++){
            cin>>B[i];
        }
        vector<int>D(n);
        for(int i=0 ;i<n ;i++){
            cin>>D[i];
        }
        
        int minPdt = INT_MAX;
        vector<int>sumArr(n);
        for (int i=0; i<n; i++) {
        int prodSum = 0;
        for (int j = 0; j < n; j++) {
            prodSum += D[(i + j) % n] * B[j];
        }
        sumArr[i]= prodSum;
        minPdt = min(minPdt , prodSum);
    }
    int idx=0;
    for(int i=0 ;i<n ;i++){
        if(sumArr[i]==minPdt){
            idx=i;
            break;
        }
    }
    int ans = minPdt +(c*idx);
    cout<<ans<<endl;

    }
}
