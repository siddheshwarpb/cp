#include<bits/stdc++.h>
#define ll long long
#define f0(i,n) for(int i=0;i<n;i++)
#define w(t) while(t--)
#define siddy ios_base::sync_with_stdio(false);cin.tie(NULL);cout.tie(NULL);

using namespace std;

int main(){
    siddy
    int t;
     cin>>t;

    w(t){
    int n;
    cin>>n;
    if((n+1)%3==0 || (n-1)%3==0){
        cout<<"First"<<endl;
    }
    else{
        cout<<"Second"<<endl;
}
    }
}