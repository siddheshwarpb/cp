//3. Balanced Parentheses Checker
// Problem Statement:
// Given an expression containing brackets ()[]{}, check if the expression is balanced using a stack.
// Concepts: Stack operations (push/pop), matching pairs.


#include <bits/stdc++.h>
#define MAX 200
using namespace std;

class Stack {
    char arr[MAX];
    int topEle;

public:
    Stack() {
        topEle = -1;
    }

    void push(char val) {
        if (topEle == MAX - 1) {
            cout<<"Stack Overflow (Stack is full.)";
            return;
        } else {
            arr[++topEle] = val;
             
        }
    }

    void pop() {
        if (topEle == -1) {
            cout<<"Stack Underflow (Stack is Empty.)";
           return;
        } else {
            topEle--;
        }
    }
    bool empty(){
        return topEle == -1;
    }
    char top(){
        return arr[topEle];
    }

};

bool isValidParenthesis(string s) {
    Stack st;

    for (char ch : s) {
            
        if (ch == '(' || ch == '{' || ch == '[') {
            st.push(ch);
        } 
        else { 
            if (st.empty()) return false;


            char top = st.top();
            st.pop();


            if ((ch == ')' && top != '(') || (ch == '}' && top != '{') || (ch == ']' && top != '[')) { 
                return false;
            }
        }
    }

    return st.empty();
}

int main() {
    string str;
    cin >> str;

    if (isValidParenthesis(str))
        cout << "True";
    else
        cout << "False";
}
