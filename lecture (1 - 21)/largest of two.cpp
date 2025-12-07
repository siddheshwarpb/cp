#include<iostream>
using namespace std;
int main(){
    int a,b;
    cout<<"enter two numbers"<<endl;
    cin>>a>>b;

    if(a>b){
        cout<<a<<" is greater than "<<b<<endl;
    }
    else{
        if(a==b){
            cout<<a<<" is equal to "<<b<<endl;
        }
        else{
        cout<<b<<" is greater than "<<a<<endl;
    }
    }
    return 0;
}