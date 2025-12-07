#include<bits/stdc++.h>
using namespace std;

vector<int> nextPermutation(vector<int> &arr){
    int boundaryIdx = -1;
    for(int i=n-2 ; i>=0 ; i--){
        if(arr[i]<arr[i+1]){
            boundaryIdx = i;
            break;
        }
    }
    if(boundaryIdx == -1){
        reverse(arr.begin() , arr.end());
        return arr;

    }
    for(int i=n-1 ; i>boundaryIdx ; i--){
        if(arr[i]>arr[boundaryIdx]){
            swap(arr[i] , arr[boundaryIdx]);
            break;
        }
    }
    reverse(arr.begin()+boundaryIdx+1 , arr.end());
    return arr;
}
int main(){
    int n;
    cin>>n;
    vector<int> arr(n);
    for(int i=0 ; i<n ; i++){
        cin>>arr[i];
    }

    cout<<nextPermutation(arr)<<endl;

}