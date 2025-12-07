#include<bits/stdc++.h>
#define ll long long
#define f0(i,n) for(int i=0;i<n;i++)
#define w(t) while(t--)
#define siddy ios_base::sync_with_stdio(false);cin.tie(NULL);cout.tie(NULL);

using namespace std;

int main(){
    siddy
    int t,n,x;
     cin>>t;

    w(t){
    cin>>n>>x;
    unordered_set<int> s(n);
    
    f0(i,n){
        int x;
        cin>>x;
        s.insert(x);
    }
    vector<int> noLine(2*x+1);
    for(int i=0;i<2*x+1;i++){
        if(i<x+1){
            noLine[i]=i;
        }
        else{
            noLine[i]=(2*x-i);
        }
    }

    int volin=0;
    int volf=0;

    for(int i=0;i<2*x+1;i++){
        volf=max(volin,volf);
        if(s.find(noLine[i])!=s.end()){
            volin=1;   
        }
        else{
            volin++;
        }

    }
    cout<<volf<<endl;
}
}