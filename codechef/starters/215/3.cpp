#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t--){
            int n, k;
    cin >> n >> k;
    string s;
    cin >> s;

    int totalZero= 0;
    for (char ch: s) {
        if(ch=='0') {
            totalZero++;
        }
    }
    int remainder = n % k;
    ll minZero= 0;
    long long max_total_zeros = 0;

    int totalLen=(n/k)+1;
  
    minZero+= (long long)remainder * (totalLen / 2);
    max_total_zeros += (long long)remainder * ((totalLen + 1) / 2);


    int minLen = n/k;
    minZero+= (long long)(k - remainder) * (minLen / 2);
    max_total_zeros += (long long)(k - remainder) * ((minLen+ 1) / 2);

    if (totalZero>=minZero && totalZero <= max_total_zeros) {
        cout << "Yes" << endl;
    } else {
        cout << "No" << endl;
    }
    }
}
