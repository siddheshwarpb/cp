#include<iostream>
using namespace std;

int main(){
    int n,i=1;
    cout<<"Enter a number : ";\
    cin>>n;
    do{
        cout<<i<<" ";
        i++;   //updating
    
    }
    while(i<=n);
    cout<<endl;
    return 0;
}