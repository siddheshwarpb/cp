#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main(){
    int t;
    cin >> t;
    while(t--){
        int n, k;
        cin >> n >> k;
        string s;
        cin >> s;

        int totalZero = 0;
        for(char ch: s){
            if(ch == '0'){
                totalZero++;
            }
        }

        
        ll minZero=0;
        ll maxZero= 0;

        int maxLen = (n/k) + 1;
        int minLen = n / k;
        int gap= n% k;
        minZero+=(ll)gap* (maxLen/ 2);
        maxZero+= (ll)gap* ((maxLen +1) /2);
       
        minZero+= (ll)(k - gap)*(minLen/2);
        maxZero+= (ll)(k-gap)*((minLen+ 1) /2);

        if(totalZero>=minZero &&totalZero<=maxZero){
            cout << "Yes"<<endl;
        } else {
            cout<<"No"<<endl;
        }
    }
    return 0;
}