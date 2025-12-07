#include <bits/stdc++.h>
#define ll long long

using namespace std;


int main(){
    ll t;
    cin>>t; 
    while(t--){
      ll n;
        cin>>n;
        vector<int> arr(n);
        for(int i=0;i<n;i++){
            cin>>arr[i];
        }
        
        vector<pair<int,int>> idx;

        for(int i=0;i<n;i++){
            idx.push_back({arr[i],i});

        }
        sort(idx.begin() , idx.end());
        // for(int i=0;i<n;i++){
        //     cout<<idx[i].first<<"-"<<idx[i].second<<" ";
        // }

        for(int i=0 ; i<n ; i++){
            if(i==0 || i==n-1){
                idx.push_back({idx[i].second,-1});
            }
            else{
                int intialX = (arr[i]+arr[i-1])/2;
                int finalX = (arr[i]+arr[i+1])/2;

                idx.push_back({idx[i].second,intialX,finalX});
            }
        }
        for(int i=0;i<n;i++){
            cout<<idx[i].second<<" ";
        }
    }
}
    

