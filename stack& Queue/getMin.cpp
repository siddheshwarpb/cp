#include<bits/stdc++.h>
using namespace std;

class Stack{
    stack<pair<int,int>>st;
    public:
    void push(int val){
        if(st.empty())  st.push({val , val});
        else
        st.push({val , min(val , st.top().second)});
    }
    int getMin(){
        if(st.empty()) return -1;
        return st.top().second;
    }
    int top(){
        if(st.empty()) {
        cout<<"the stack is empty."<<endl;
        return -1;  
    }
        return st.top().first;
    }
    void pop(){
        if(!st.empty())
        st.pop();
        else
        cout << "Stack is empty!" << endl;
    }

    bool empty(){
        return st.empty();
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