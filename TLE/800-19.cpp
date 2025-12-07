#include<bits/stdc++.h>
#define ll long long
using namespace name;

int main(){
    ll t;
    cin>>t;
    while(t--){
        ll n;
        cin>>n;
        vector<ll> a(n);
        ll countMinus =0;
        for(ll i=0 ; i<n ; i++){
            cin>>a[i];
            if(a[i]== -1) countMinus++;
        }
        ll countPlus = n - countMinus;
        ll diff = abs(countPlus - countMinus);
        if(countMinus == 1){
            cout<<1<<'\n';
        }
        
    }
}