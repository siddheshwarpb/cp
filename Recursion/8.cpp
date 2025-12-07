#include<bits/stdc++.h>
using namespace std;

int tilingProblem(int n){
    // base case:
    if(n==0 || n==1){
        return 1;
    }
    // //tiles placed vertically:
    // tilingProblem(n-1);

    // //tiles placed horizontally:
    //tilingProblem(n-2);

    return tilingProblem(n-1)+ tilingProblem(n-2);
}

int main(){
    int n; cin>>n;
    cout<<tilingProblem(n)<<endl;
}