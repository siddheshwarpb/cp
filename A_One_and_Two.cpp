#include<bits/stdc++.h>
#define ll long long
#define f0(i,n) for(int i=0;i<n;i++)
#define w(t) while(t--)
#define siddy ios_base::sync_with_stdio(false);cin.tie(NULL);cout.tie(NULL);

using namespace std;

int main(){
    int n;
    cin>>n;
    vector<int>arr(n);
    f0(i,n){
        cin>>arr[i];
    }
    int count2 =0;
    f0(i,n){
        if(arr[i]==2){
            count2++;
        }
    }
    bool pdtFound = false;
    int count2k = 0;
    f0(i,0){
        int rightToK=count2k;
        int leftToK = count2 - count2k;

        if(arr[i]==2){
            count2k++;
        }
        if(leftToK == rightToK){
            
        }
    }
}