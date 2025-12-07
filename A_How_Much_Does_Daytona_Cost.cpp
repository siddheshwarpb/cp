#include <bits/stdc++.h>
#define ll long long

using namespace std;


int main(){
    ll t;
    cin>>t; 
    while(t--){
        ll n , k;
        cin>>n>>k;
        vector<int> arr(n);
        for(int i=0  ;i<n ; i++){
            cin>>arr[i];
        }
        bool found = false;
        for(auto x : arr){
            if(x==k){
                found = true;
                break;
            }
        }
        if(found){
            cout<<"YES"<<endl;
        }
        else cout<<"NO"<<endl;
}
}
    
