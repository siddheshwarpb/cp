//Static Keyword:
//1: Static varibles: // in function:

#include<bits/stdc++.h>

using namespace std;

class Parent {
    public:
    void print(){
        // int count=0;
        static int count=0;
        count++;
        cout<<"count : "<< count <<endl;
    }
};

int main(){
    Parent P1;
    P1.print();
    P1.print();
    P1.print();

    return 0;
}

