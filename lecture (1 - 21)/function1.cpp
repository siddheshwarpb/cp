#include<iostream>
using namespace std;


void sayHello(){
    cout<<"Hello :)\n";
}

void assistant(){
    sayHello();     //function call
    cout<<"Work is done\n";
}

int main(){
   assistant();    //function call
    return 0;
}