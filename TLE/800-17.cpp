#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main(){
    ll t;
    cin>>t;
    while(t--){
        ll n,k,x;
        cin>>n>>k>>x;
        if(x==1){
            if(n%2==0 && n>=2){
                cout<<n/2<<'\n';
                for(ll i=0 ; i<5 ; i++){
                    cout<<2<<" ";
                }
                cout<<endl;
            }
            else if(n%2!=0 && n>=3){
                cout<<((n-3)/2)+1 <<'\n';
                for(ll i=0 ; i<((n-3)/2)+1 ; i++){
                    if(i== (n-3)/2) cout<<" "<<3<<'\n';
                    else{
                        cout<<2<<" ";
                    }
                }
                cout<<endl;
            }
        }
        else{
            cout<<n<<'\n';
            for(ll i=0 ; i<n ;i++){
                cout<<1<<" ";
            }
            cout<<endl;
        }
    }
}