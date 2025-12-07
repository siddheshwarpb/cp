#include <bits/stdc++.h>
#define ll long long

using namespace std;


int main(){
    ll t;
    cin>>t; 
    while(t--){
      ll n,x;
      cin>>n>>x;
      if(n<=x){
          cout<<0<<endl;
      }
      else{
          ll diff=n-x;
          ll prft=(diff*(diff+1))/2;
          cout<<prft<<endl;
      }
    }
}
    

