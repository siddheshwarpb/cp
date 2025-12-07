#include<bits/stdc++.h>
#define ll long long

using namespace std;

class Stack{
    stack<ll> st;


    public:

    ll minVal = LLONG_MAX;

    void push(ll val){
        if(st.empty()) {
            minVal = val;
            st.push(val);
        }
        else {
            if(val>=minVal) st.push(val);
            else{
                st.push(2*val - minVal);
                minVal = val;
            }
        }
    }

    void pop(){
        if(st.empty()) return ;
        else{
            ll n = st.top();
            st.pop();
            if(n<minVal){
                minVal = 2*minVal - n ;
            }
        }
    }

    ll top(){
        if(st.empty()) return -1;
        ll n = st.top();
        if(n>minVal) return n;
        return minVal;
    }
    ll getMin(){
        if(st.empty())return -1;
        return minVal;
    }
};

int main(){
   Stack s;
   s.push(12);
   s.push(15);
   s.push(10);
   s.pop();

   cout<<"Top:"<<s.top()<<endl;

   cout<<"Min:"<<s.getMin()<<endl;
}