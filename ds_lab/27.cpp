#include <bits/stdc++.h>
using namespace std;

#define MAX 100

int longestValidParentheses(string str){
    stack<int> st;
    st.push(-1);

    int maxLen = 0;
    for(int i=0 ; i<str.length() ; i++){
        if(str[i] == '('){
            st.push(i);
        }
        else if(str[i] == ')'){
            st.pop();
            if(st.empty()){
                st.push(i);
            }
            else{
                maxLen = max(maxLen, i - st.top());
            }
        }
    }
    return maxLen;
}

int main() {
    string str;
    cout << "Enter the String: ";
    getline(cin, str);

    int result = longestValidParentheses(str);

    cout << result << endl;

}
