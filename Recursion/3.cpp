//check array is sorted:

#include<bits/stdc++.h>
using namespace std;

bool isSorted(vector<int>arr , int n , int i ){
    if(i==n-1){
        return true;
      }
    if(arr[i]>arr[i+1]){
        return false;
    }
    return isSorted(arr , n , i+1);
    
}
int main(){
    int n ;
     cin>>n;
     vector<int>arr(n);
     for(int i=0 ; i<n ; i++){
        cin>>arr[i];
     }
      
     cout<<isSorted(arr,n,0)<<endl;
}