//static keywords:
// static Obkects:

#include<bits/stdc++.h>
using namespace std;

class Parent {
    public:
    Parent(){
        cout<<"Constructor..\n";
    }
    ~Parent(){
        cout<<"Destructor..\n";
    }
};

int main(){
    int a=0;
    if(a==0){
     static Parent P1;
    }

    cout<<"the code is ending\n";
}