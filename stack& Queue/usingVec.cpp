#include<bits/stdc++.h>
using namespace std;

class Stack{
    vector<int>vec;

    public:
    
    push(int val){
        vec.push_back(val);
    }
    pop(){
        if(isEmpty()) cout<<"The stack is empty."
        vec.pop_back();
    }

    top(){
        return vec[vec.size() -1];
    }

    bool isEmpty(){
        return vec.size()==0;
    }
};

int main(){

    Stack s;
    s.push(1);

}