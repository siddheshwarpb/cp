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
    vector<int> arr(n);
    f0(i,n){
        int x;
        cin>>x;
        arr[i]=x;
    }
    unordered_map<int,int> mp;
    f0(i,n){
        mp[arr[i]]++;
    }
    int countFirst =0;
    int countSecond =0; 

   if(mp.size()==1){
        cout<<"YES"<<endl;
    }

    else if(mp.size()==2){
    auto it = mp.begin();          
    int freq1 = it->second;        
    ++it;                          
    int freq2 = it->second;
        if(freq1==freq2||abs(freq1-freq2)==1){
            cout<<"YES"<<endl;
        }
        else{
            cout<<"NO"<<endl;
        }
    }

    else{
        cout<<"NO"<<endl;
    }
}
}