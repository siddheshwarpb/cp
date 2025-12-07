#include<bits/stdc++.h>
using namespace std;

int main(){
    int n;
    cin>>n;
    vector<int>arr(n);
    for(int i=0 ; i<n ; i++){
        cin>>arr[i];
    }

    set<vector<int>>st;
    for(int i=0 ; i<n-2 ; i++){
        set<int> hashSet;
        for(int j=i+1 ; j<n-1 ; j++){
            int third = -(arr[i]+arr[j]);
            if(hashSet.find(third)!= hashSet.end()){
                vector<int>temp = {arr[i] , arr[j] , third};
                sort(temp.begin() , temp.end());
                st.insert(temp);
            }
            hashSet.insert(arr[j]);
        }
    }
    for(auto s : st){
        for(auto ele : s){
            cout<<ele<<" ";
        }
        cout<<endl;
    }
}