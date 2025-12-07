#include<bits/stdc++.h>
using namespace std;

void getDigits(int num){
    int revNum = 0;
    int temp = num;
    while(temp>0){
        int digit = temp%10;
        revNum = (revNum*10) + digit;
        temp = temp/10;
    }
    if(revNum == num){
        cout<<"palindrome"<<endl;
    }
    else{
        cout<<"not palindrome"<<endl;
        cout<<revNum<<endl;
}
}
    

int main(){
    int n;
    cin>>n;
    getDigits(n);
}