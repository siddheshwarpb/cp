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
        string s;
        cin>>s;
        int count = 0;
        int maxCount = 0;
        int totalDot=0;
        for(char c: s){
            if(c == '.') {
                count++;
                totalDot++;
                maxCount = max(maxCount, count);
            }
            else {
                count = 0;
            }
        }

        if(maxCount < 3){
            cout<<totalDot<<endl;;
        }
        else{
            cout<<2<<endl;
        }
}
}