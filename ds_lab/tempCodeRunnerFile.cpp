
int main(){
    string s;

    cin >> s;

    stack<char> st;
    for(char ch : s){
        st.push(ch);
    }
    while(!st.empty()){
        cout << st.top() << " ";
        st.pop();
    }

    cout << endl;
}