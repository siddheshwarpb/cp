#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main(){
    ll t;
    cin>>t;
    while(t--){
        ll n;
        cin>>n;
        vector<ll>a(n);
        for(ll i=0 ; i<n ; i++){
            cin>>a[i];
        }
        ll diff = LLONG_MAX;
        ll mindiff = LLONG_MAX;
        for(ll i=0 ; i<n-1 ; i++){
            diff = a[i+1]- a[i];
            mindiff = min(diff , mindiff);

        }
        if(mindiff < 0 ){
            cout<<0<<'\n';
        }
        else{
        cout<<(mindiff/2)+1<<'\n';
        }
    }
}