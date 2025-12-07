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
        string s;
        cin >> s;
        ll count = 0;
        vector<int>v;
        for(auto ch : s){
            v.push_back(ch);
        }
        for(ll i=0;i<n/2;i++){
            if(v[i] != v[n-i-1]){
                count++;
            }
            else{
                break;
            }
        }
        cout<<n-(2*count)<<"\n";
    }
}
