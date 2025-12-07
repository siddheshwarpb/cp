#include<bits/stdc++.h>
using namespace std;

int main(){
    int  n;
    cin>>n;

    vector<int> arr(n);
    for(int i=0 ; i<n ; i++){
        cin>>arr[i];
    }
    int day;
    cin>>day;
    int fine=0;
    for(int i= 0 ; i<n ; i++){
        if(day%2==0){
            if(arr[i]%2==0){
                continue;
            }
            else{
                fine+=250;
            }
        }
        else{
            if(arr[i]%2==0){
                fine+=250; 
            }
            else{
                continue;
            }
        }
    }
    cout<<fine<<endl;
}