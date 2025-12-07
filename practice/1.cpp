#include<bits/stdc++.h>
using namespace std;

int main(){
    string s;
    getline(cin , s);
    stack<char> st;
    for(auto c:s){
        st.push(c);
    }
    while(!st.empty()){
        cout<<st.top();
        st.pop();
    }
}