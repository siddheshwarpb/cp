/*  Practice question 
   1. to find the product of two numbers
    */

#include<iostream>
using namespace std;

int prod(int a, int b=3){
    int prod=a*b;
    return prod;
}

int main(){
    int p =prod(5,8);
    cout<<"Product = "<<p;
    return 0;
}



/*
2. to find the numbers is even or odd.*/

#include<iostream>
using namespace std;

bool isEven(int n){
    if(n%2==0){
        return true;
    }
    else{
        return false;
    }
}

int main(){
    cout<<isEven(69)<<endl;
    return 0;
}