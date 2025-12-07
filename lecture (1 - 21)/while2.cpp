//printing sum of odd/even digits of the number

#include <iostream>
using namespace std;

int main(){
    int n,r,sum=0;
    cout<<"Enter a number : ";
    cin>>n;
    while(n>0){
        if(n%2!=0){
            r=n%10;
            sum+=r;
        }
         n/=10;
        
    }
    cout<<"The sum of odd digits of the number is : "<<sum<<endl;
    return 0;
}