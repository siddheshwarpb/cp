#include<bits/stdc++.h>
#define ll long long
#define f0(i,n) for(int i=0;i<n;i++)
#define w(t) while(t--)
#define siddy ios_base::sync_with_stdio(false);cin.tie(NULL);cout.tie(NULL);

using namespace std;

int main(){
    siddy
    int t,n,k;
     cin>>t;

    w(t){
    cin>>n>>k;
    vector<int> arr(n);
    
    f0(i,n){
        cin>>arr[i];
    }
    vector<int> ans =arr;
    sort(ans.begin(),ans.end());
    if(arr!=ans){
        if(k<2){
            cout<<"NO"<<endl;
        }
        else{
            cout<<"YES"<<endl;
        }
    }
    else{
        cout<<"YES"<<endl;
    }
}
}