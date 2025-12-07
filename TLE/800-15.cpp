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
        int oddNum = 0;
        for(ll i=0 ; i<n ; i++){
            if(a[i] % 2 != 0){
                oddNum++;
            }
        }
        if(oddNum%2 == 1){
            cout<<"No"<<endl;
        }
        else{
            cout<<"Yes"<<endl;
        }
    }
}