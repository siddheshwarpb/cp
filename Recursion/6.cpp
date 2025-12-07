//printing x to the power n:
//Time COmplexity : O(n)
#include<bits/stdc++.h>
using namespace std;

int prod=1;
int printNum(int x , int n ){
   if(n==0){
    return 1;
   }
    return x*printNum(x,n-1);
}
int main(){
    int x, n;
    cin>>x>>n;
    cout<<printNum(x,n);
}