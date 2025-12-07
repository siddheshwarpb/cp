#include<iostream>
using namespace std;

int main(){
    int n=4,i,j;
    for(i=1;i<=n;i++){
        for(j=1;j<=4;j++){
            if(j<=n-i){
                cout<<" ";
            }
            else{
                cout<<"*";
            }
        }
        cout<<endl;
    }
    return 0;
}