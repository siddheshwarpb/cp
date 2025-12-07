#include <bits/stdc++.h>
#define ll long long
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int T;
    cin >> T;
    while(T--){
        int n;
        cin >> n;
        vector<ll> A(n), B(n);
        for(int i = 0; i < n; ++i) cin >> A[i];
        for(int i = 0; i < n; ++i) cin >> B[i];

        vector<ll> leftA(n), rightA(n), leftB(n), rightB(n);

        // leftA: max subarray sum ending at i
        ll cur = A[0];
        leftA[0] = cur;
        for(int i = 1; i < n; ++i){
            cur = max(A[i], cur + A[i]);
            leftA[i] = cur;
        }

        // rightA: max subarray sum starting at i
        cur = A[n-1];
        rightA[n-1] = cur;
        for(int i = n-2; i >= 0; --i){
            cur = max(A[i], cur + A[i]);
            rightA[i] = cur;
        }

        // leftB: max subarray sum ending at i
        cur = B[0];
        leftB[0] = cur;
        for(int i = 1; i < n; ++i){
            cur = max(B[i], cur + B[i]);
            leftB[i] = cur;
        }

        // rightB: max subarray sum starting at i
        cur = B[n-1];
        rightB[n-1] = cur;
        for(int i = n-2; i >= 0; --i){
            cur = max(B[i], cur + B[i]);
            rightB[i] = cur;
        }

        ll ans = LLONG_MIN;
        for(int i = 0; i < n; ++i){
            ll bestA = leftA[i] + rightA[i] - A[i];
            ll bestB = leftB[i] + rightB[i] - B[i];
            ans = max(ans, bestA + bestB);
        }

        cout << ans << '\n';
    }
    return 0;
}
