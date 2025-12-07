#include <bits/stdc++.h>
#define ll long long

using namespace std;


int main(){
    int n;
    cin>>n;
    vector<int>arr(n);
    for(int i=0 ; i<n ; i++){
        cin>>arr[i];
    }
    vector<int> finalArr;
    for(int i=0 ; i<n ; i++){
        int x = abs(arr[i]);
        finalArr.push_back(x);
    }
    sort(finalArr.begin() , finalArr.end());
    cout<<finalArr[0]<<endl;
}
    
