#include<bits/stdc++.h>
#define ll long long

using namespace std; 

list<int> findGRE(vector<int>&arr){
    vector<int>nge(arr.size());
    stack<int> st;
    for(int i=arr.size()-1 ; i>=0 ;i--){
        while(!st.empty() && st.top()<=arr[i]){
            st.pop();
        }
        if(st.empty()) nge[i]=-1;
        else
        nge[i]=st.top();
        st.push(arr[i]);
    }
    return list<int>(nge.begin() , nge.end());
}

int main(){
    int n;
    cin>>n;
    vector<int> arr(n);
    for (int i = 0; i < n; i++){
       cin>>arr[i]; 
    }
    list<int>ans = findGRE(arr);
    for(int x : ans){
        cout<<x<<" ";
    }
    cout<<endl;  
}