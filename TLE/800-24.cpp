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
        vector<ll> arr(n);
        for(ll i=0;i<n;i++){
            cin >> arr[i];
        }
        ll result = 0;
    
            for(ll i=0;i<n;i++){
                    result ^= arr[i];
            }
            if(n%2==0 ){
                if(result == 0){
                    cout<<3<<"\n";
                }
                else{
                    cout<<-1<<"\n";

                }
            }
            else{
                cout<<result<<"\n";
            }
    }
}
