//making calculator using switch operator

#include<iostream>
using namespace std;
int main(){
    float a,b;
    char op;

    cout<<"Enter a : ";
    cin>>a;
    cout<<"Enter b : ";
    cin>>b;
    cout<<"Enter operator : ";
    cin>>op;

    switch(op) {
        case '+' : cout<<"a+b= "<<(float)(a+b)<<endl;
        break;
         case '-' : cout<<"a-b= "<<(float)(a-b)<<endl;
        break;
         case '*' : cout<<"a*b= "<<(float)(a*b)<<endl;
        break;
         case '/' : cout<<"a/b= "<<(float)(a/b)<<endl;
        break;
        default : cout<<"invalid operator";
    }
    return 0;
}