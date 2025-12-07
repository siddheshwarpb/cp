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
        vector<int>v(n);
        ll count2 = 0;
        for(ll i=0;i<n;i++){
            cin >> v[i];
            if(v[i] == 2){
                count2++;
            }
        }
        if(count2%2 == 0){
            ll newCount = 0;
            for(ll i=0;i<n;i++){
               if(v[i] == 2){
                   newCount++;
               }
                if(newCount == count2/2){
                     cout<<i+1<<"\n";
                     break;
            }
        }
    }
    else{
            cout<<-1<<"\n";
        }
    }
}
