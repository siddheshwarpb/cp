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
        ll a, b, c , d;
        cin >> a >> b >> c >> d;
        ll yDiff = abs(b - d);
        ll xDiff = abs(a - c);
        ll count = 0;
        if(d>=b ){
            count += yDiff;
            ll newA = a+yDiff;
            if(newA >= c){
                cout<< count + (newA - c) << "\n";
            }
            else{
                cout<<-1<<"\n";
            }
        }
        else{
            cout<<-1<<"\n";
        }
    }
}
