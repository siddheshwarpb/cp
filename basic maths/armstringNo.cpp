#include<bits/stdc++.h>
using namespace std;

void ifArmstorngNo(int num){
    int count = 0;
    int temp = num;
    while(temp>0){
        int digit = temp%10;
        count++;
        temp = temp/10;
    }
    int sum = 0;
    int ogNum = num;
    while(ogNum>0){
        int digit = ogNum%10;
        sum = sum + pow(digit,count);
        ogNum = ogNum/10;   
    }
   
    if(sum == num){
        cout<<"Armstrong Number"<<endl;
        cout<<sum<<endl;
    }
    else{
        cout<<"Not an Armstrong Number"<<endl;
        cout<<sum<<endl;
    }       
}
    

int main(){
    int n;
    cin>>n;
    ifArmstorngNo(n);
}