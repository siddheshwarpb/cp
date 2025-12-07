//Q1.

#include<bits/stdc++.h>

using namespace std;

class A{
    public:
    A(){
        cout<<"constructer of A\n";
    }
    ~A(){
        cout<<"destructor ofA\n";
    }
};

class B :public A{
    public:
    B(){
        cout<<"constructor of B\n";
    }
    ~B(){
        cout<<"destructor of B\n";
    }
};

int main(){
    A a1;

}

//output:
// constructer of A
// destructor ofA

