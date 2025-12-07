#include<bits/stdc++.h>
#define ll long long

using namespace std; 

list<int> findPSE(vector<int>&arr){
    int n = arr.size();
    vector<int> newPSE;
    stack<int> st;
    for(int i=0 ; i<n ; i++){
        while(!st.empty() && st.top()>=arr[i]){
            st.pop();
        }
        if(st.empty()) newPSE.push_back(-1);
        else{
            int x =st.top();
            newPSE.push_back(x);
        }

        st.push(arr[i]);
    }
    return list<int>(newPSE.begin() , newPSE.end()); 
}

int main(){
    int n;
    cin>>n;
    vector<int> arr;
    for (int i = 0; i < n; i++){
        int x; cin>>x;
       arr.push_back(x);
    }
    list<int>ans = findPSE(arr);
    for(int x : ans){
        cout<<x<<" ";
    }
    cout<<endl;  
}