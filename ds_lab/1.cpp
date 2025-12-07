#include<bits/stdc++.h>
using namespace std;

int main(){
    int n;cin>>n;
    vector<int> arr(n);
    for(int i =0 ; i<n ; i++){
        cin>>arr[i];
    }
    sort(arr.begin(),arr.end());
    for(int j =0 ; j<n-1 ; j++){
        int diff = arr[j+1] - arr[j];
        if(diff>1){
            for(int k = 1; k<diff ; k++ ){
                cout<<arr[j]+k<<" ,";
            }
        }
        else{
            continue;
        }
    }
}