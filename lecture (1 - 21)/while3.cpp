//reversing the digits of the number

#include <iostream>
using namespace std;

int main(){
    int n,r,sum=0;
    cout<<"Enter a number : ";
    cin>>n;
    while(n>0){
        r=n%10;
        n/=10;
    cout<<r;
    }
    cout<<endl;
    return 0;
}