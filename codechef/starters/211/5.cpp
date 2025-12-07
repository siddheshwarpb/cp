#include <bits/stdc++.h>
#define ll long long

using namespace std;

int main() {
    ll t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        string s;
        cin >> s;

        if(s[0]=='0' || s[n-1]=='0'){
            cout<<-1<<endl;
            continue;
        }
        else{
        stack<int>st0;
        stack<int>st1;

        for(int i=0;i<n;i++){
            if(s[i]=='0'){
                st0.push(i+1);
            }
            else{
                st1.push(i+1);
                while(!st0.empty()){
                    st1.push(st0.top());
                    st0.pop();
                }
            }
        }

        while(!st1.empty()){
            cout<<st1.top()<<" ";
            st1.pop();
        }
        cout<<endl;
    }
    }
    return 0;
}
