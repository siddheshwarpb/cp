#include<iostream>
using namespace std;

int main(){

int n=4,i,j;
char ch=64;
for(i=1;i<=n;i++){
    for(j=1;j<=i;j++){
        ch+=1;
        cout<<char(ch);
    }
    cout<<endl;
    
}

    cout<<endl;
    return 0;
}
