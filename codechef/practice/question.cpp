#include<bits/stdc++.h>
#define ll long long
#define f0(i,n) for(int i=0;i<n;i++)
#define w(t) while(t--)
#define siddy ios_base::sync_with_stdio(false);cin.tie(NULL);cout.tie(NULL);

using namespace std;

int sum = 0;

int zerothIdx(vector<int>&arr){
    int diff = arr[0] - arr[1];
    if(arr[0]==0){
        continue;
    }
    else if(diff<=0){
        if(diff<=arr[0]){
            sum+=diff;
            arr[1]-=diff;
        }
        else{
            sum+=arr[0];
            arr[0]=0;
        }
    }
    else{
        sum+=diff;
        arr[i+1]+=diff;
    }
}

int nthIdx(vector<int>&arr){
    int diff = arr[n-1] - arr[n-2];
    if(arr[n-1]==0){
        continue;
    }
    else if(diff<=0){
        if(diff<=arr[n-1]){
            sum+=diff;
            arr[n-1]-=diff;
        }
        else{
            sum+=arr[n-1];
            arr[n-1]=0;
        }
    }
    else{
        sum+=diff;
        arr[n-2]+=diff;
    }
}

int otherIdx(vector<int>&arr){
    sum+=min(arr[i] , abs(a))
}

int main(){
    siddy
    int t;
     cin>>t;

    w(t){
    int n;
    cin>>n;

    vector<int>arr(n);
    for(int i=0 ; i<n ; i++){
        cin>>arr[i];
    }
    
}
}