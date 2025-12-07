#include <bits/stdc++.h>
#define ll long long

using namespace std;


int main(){
    ll t;
    cin>>t; 
    while(t--){
      ll n;
        cin>>n;
        vector<ll> arr(n);
        for(ll i=0;i<n;i++){
            cin>>arr[i];
        }
        
        vector<ll>sortedArr = arr;
        sort(sortedArr.begin(), sortedArr.end());
        // map<ll,ll> idx;

        // for(ll i=0;i<n;i++){
        //     idx.push_back({arr[i],i});

        // }
        // sort(idx.begin() , idx.end());

        vector<ll> ans;
        for(ll i=0 ; i<n ; i++){
            if(i==0 || i==n-1){
                ans.push_back(-1);
            }
            else{
                ll intialX = (sortedArr[i]+sortedArr[i-1])/2;
                ll finalX = (sortedArr[i]+sortedArr[i+1])/2;

                ll X=finalX-intialX;
                ans.push_back(X);
            }
        }
        map<ll,ll> position;
            for(ll i=0;i<n;i++){
                position[sortedArr[i]]=ans[i];
            }
        for(auto val:arr){
            cout<<position[val]<<" ";
            
        }
    }
}
    

