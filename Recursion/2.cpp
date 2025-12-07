//fibbonacci Numbers: (through recursion)

#include<bits/stdc++.h>
using namespace std;

int printFib(int n){
    if(n==1 ){
        return 0;
    }
    if(n==2 ){
        return 1;
    }
    return printFib(n-1)+printFib(n-2);
}
int main(){
    int n;
    cin>>n;
    cout<<printFib(n)<<endl;;
}