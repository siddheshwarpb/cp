#include<bits/stdc++.h>
using namespace std;

int main(){
    long int t;
    cin >> t;
    while(t--){
        int n,m;
        cin>>n>>m;
        vector<long int> a(n);
        for(int i=0;i<n;i++){
            cin>>a[i];
        }
        long long total=0;
        for(int i=0;i<n;i++){
            total+=a[i];
        }
        // cout<<"Total: "<<total<<endl;
        vector<long int> b(n);

        sort(a.begin(),a.end());
        
        for(int i=0;i<n;i++){
            int diff = (m - a[i])%10;
            int temp = abs(total-a[i]+(diff*(i))+((diff*(n-i-1))-(10*(n-1-i))));
            // cout<<temp<<" ";
            b.push_back(temp);
        }
        sort(b.begin(),b.end());
        cout<<b[0]<<endl;
        //  for(int i=0;i<n;i++){
        //       cout<<b[i]<<" ";
        //     }
        cout<<endl;

    }
}