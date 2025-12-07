#include<bits/stdc++.h>
using namespace std;


void func(int n, set<int> &arr){
    if(n<=0)return;
    arr.insert(n);
    if(n>2){
        arr.insert(n);
        func(n-2 , arr);
    }
    if(n>1 && n%2==0){
        arr.insert(n);
        func(n/2, arr);
    }
}

int main(){
    int t;
    cin>>t;
    while(t--){
    int n; cin>>n;
    
    set<int> arr;
    func(n,arr);

    cout<<arr.size()<<endl;
    }

    return 0;
}