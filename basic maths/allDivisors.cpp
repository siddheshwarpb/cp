#include<bits/stdc++.h>
using namespace std;

void allDivisors(int num){
    int count = 0;
       for(int i=1;i<=sqrt(num);i++){
           if(num%i == 0){
               cout<<i<<" ";
               count++;
               if((num/i) != i){
                   cout<<(num/i)<<" ";
                   count++;
               }
           }
       }
       cout<<endl;
       // for prime number:
       if(count == 2){
           cout<<"prime no"<<endl;
       }
       else{
           cout<<endl;
           cout<<"not a prime no"<<endl;
       }
}
    

int main(){
    int n;
    cin>>n;
    allDivisors(n);
    
}