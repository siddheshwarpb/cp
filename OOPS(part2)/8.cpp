//Static Keyword:
//1: Static varibles: // in class:

#include<bits/stdc++.h>

using namespace std;

class Parent {
    public:
    static int x;
};

int Parent::x =0 ;

int main(){
    Parent P1;
    Parent P2;
    Parent P3;
    cout<<P1.x++<<endl;
    cout<<P2.x++<<endl;
    cout<<P3.x++<<endl;
    return 0;
}

