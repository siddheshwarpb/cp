#include<bits/stdc++.h>
#define ll long long
#define f0(i,n) for(int i=0;i<n;i++)
#define w(t) while(t--)
#define siddy ios_base::sync_with_stdio(false);cin.tie(NULL);cout.tie(NULL);

using namespace std;


ll rainWater(vector<int>&arr){
    ll n = arr.size();
    vector<int>leftMax(n);
    leftMax[0]= arr[0];
    for(int i=1 ; i<n-1 ; i++){
        leftMax[i] = max(leftMax[i-1] , arr[i]);        //TC == O(3N)
    }                                                   //SC == O(2N)

    vector<int>rightMax(n);
    rightMax[n-1]= arr[n-1];
    for(int i=n-2 ; i>=0 ; i--){
        rightMax[i] = max(rightMax[i+1] , arr[i]);
    }

    ll total =0;
    for(int i=0 ; i<n ; i++){
        if(arr[i]<leftMax[i] && arr[i]<rightMax[i]){
            total += min(leftMax[i] , rightMax[i]) - arr[i];
        }
    }
    return total;
}   

int main(){
    siddy
    ll n;
    cin>>n;
    vector<int> arr(n);
    for(int i=0 ; i<n ; i++){
        cin>>arr[i];
    }

    cout<<rainWater(arr)<<endl;
}

/// can be optimized by taking letMax values while traversing the final loop 