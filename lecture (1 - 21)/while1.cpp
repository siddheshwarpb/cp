//printing sum of the digits of the number

#include <iostream>
using namespace std;

int main(){
    int n,i,r,sum=0;
    cout<<"enter a number : ";
    cin>>n;
    while(n>0){
        r=n%10;
        sum+=r;
        n/=10;
    }
    cout<<"The sum of the digits is : "<<sum<<endl;
    return 0;
}