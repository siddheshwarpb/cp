#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main(){
    ll t;
    cin>>t;
    while(t--){
        ll n , k;
        cin>>n>>k;
       if(n%2 == 0){
        cout<<"YES"<<'\n';
       }
       else{
        if((k%2 == 1)&& (n>=k)){
            cout<<"YES"<<'\n';
        }
        else{
            cout<<"NO"<<'\n';
        }
       }
    }
}