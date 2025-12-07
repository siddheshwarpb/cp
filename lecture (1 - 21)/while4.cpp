//reversing the whole number 

#include<iostream>
using namespace std;

int main(){
    int n,res=0,lasDig;
    cout<<"Enter a Number : ";
    cin>>n;
    while(n>0){
        lasDig=n%10;
        res=(res*10)+lasDig;
        n/=10;
    }
    cout<<"The reverse number will be : "<<res<<endl;
    return 0;
}