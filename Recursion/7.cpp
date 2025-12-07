//printing x to the power n:
//Time COmplexity : O(log(n))

#include<bits/stdc++.h>
using namespace std;

int pow(int x , int n){
    //base case:
    if(n==0){
        return 1;
    }
    int halfPow = pow(x,n/2);
    int halfPowSquare = halfPow * halfPow;
    if(n%2 != 0){
        //for n is odd i.e == x*x^n/2 * x^n/2 ;
        return x*halfPowSquare;
    }
//for n is even i.e == x^n/2 * x^n/2 ; 
return halfPowSquare;
}
int main(){
    int x, n;
    cout<<"Enter the base number(X): ";
    cin>>x;
     cout<<"Enter the power number(n): ";
     cin>>n;
    cout<<"X^n = "<<pow(x,n)<<endl;
}