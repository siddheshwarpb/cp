#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main(){
    ll t;
    cin>>t;
    while(t--){
        ll a, b, c;
        cin>>a>>b>>c;
        if(c%2 == 0){
            if(a<=b){
                cout<<"Second"<<'\n';
            }
            else{
                cout<<"First"<<'\n';
            }
        }
        else{
            if(a>=b){
                cout<<"First"<<'\n';
            }
            else{
                cout<<"Second"<<'\n';
            }
        }
        cout<<'\n';
    }
}