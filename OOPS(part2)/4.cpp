//function overriding 

#include<bits/stdc++.h>
using namespace std;

class Parent {
    public:
    void show(){
        cout<<"parent class show..\n";
    }
};

class Child : public Parent {
    public:
    void show(){ 
        cout<<"child class show..\n";
    }
};

int main(){
    Child C1;
    C1.show();
}

