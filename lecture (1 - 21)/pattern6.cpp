#include<iostream>
using namespace std;

int main(){
    int n=4,i,j;

    for(i=1;i<=4;i++){
        for(j=1;j<=4;j++){
        
            if(i==1 || i==n-1){
                cout<<"*****"<<endl;
            }
            else{
                cout<<"*   *"<<endl;
            }
        }
    }
    cout<<endl;
    return 0;
}