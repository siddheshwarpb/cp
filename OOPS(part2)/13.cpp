//Q2.
#include<bits/stdc++.h>

using namespace std;

class Base{
    public:
    Base(){
        cout<<"constructor of Base\n";
    }
    ~Base(){
        cout<<"destructro of Base\n";
    }
    virtual void print(){
    cout<<"base"<<endl;
    }
};

class Derived : public Base{
    public:
     Derived(){
        cout<<"constructor of Derived\n";
    }
    ~Derived(){
        cout<<"destructro of Derived\n";
    }
    void print() override{
        cout<<"deriverd"<<endl;
    }
};

int main(){
    Base* b =new Derived();
    b->print();
    delete b;
}