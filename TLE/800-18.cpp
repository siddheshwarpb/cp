#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main(){
    ll t;
    cin>>t;
    while(t--){
        ll x , k;
        cin>>x>>k;
        if(x%k == 0){
            cout<<2<<'\n';
            cout<<x-1<<" "<<1<<'\n';
        }
        else{
            cout<<1<<'\n';
            cout<<x<<'\n';
        }
    }
}