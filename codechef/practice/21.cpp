
#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector<string> arr(n);
        
        if(n==1){
            cout<<"a";
        }
        else if(n==2){
            cout<<"aa";
        }
        else if(n>=3){
        int count = n/3;
        
        for(int i=0 ; i<count; i++){
            arr.push_back("aba");
        }
        if(n%3==1){
            arr.push_back("a");
        }
        else if (n%3==2){
            arr.push_back("ab");
        }
        }
        for(int i=0 ; i<arr.size() ; i++){
            cout<<arr[i];
        }
        cout<<endl;
    }
    return 0;
}