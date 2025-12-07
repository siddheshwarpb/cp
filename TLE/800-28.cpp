#include <bits/stdc++.h>
using namespace std;

#pragma GCC optimize("unroll-loops")
#pragma GCC optimize("O3,unroll-loops")
#pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt")

typedef long long ll;
const int MOD = 1e9+7;

#define SID ios_base::sync_with_stdio(false);cin.tie(NULL);cout.tie(NULL);

int main()  
{
    SID

    ll t;
    cin >> t;
    while(t--)
    {
        ll n;
        cin >> n;
        vector<ll>v(n);
        ll totalSum = 0;
        for(ll i=0;i<n;i++){
            cin >> v[i];
            totalSum += v[i];
        }
        if(v[0]== v[n-1]){
            cout<<"NO\n";
        }
        else{
            cout<<"YES\n";
            sort(v.begin(),v.end() , greater<ll>());
            if(v[0] == v[1]){
                swap(v[0],v[n-1]);
            }
            for(ll i=0;i<n;i++){
                cout<<v[i]<<" ";
            }
            cout<<"\n";
        }

    }
}
