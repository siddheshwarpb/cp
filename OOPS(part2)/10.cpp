#include<bits/stdc++.h>
using namespace std;

class A{
    string secret = "secret data";
    friend class B;
    friend void revealSecret(A &obj);
};

//freind class of class A:
class B{
        public:
        void showSecret(A &obj){
            cout<<obj.secret<<endl;
        }
};

//friend functiokn of class A:
void revealSecret(A &obj){
    cout<<obj.secret<<endl;
}

int main(){
    A a1;
    B b1;
    b1.showSecret(a1);
    revealSecret(a1);
}
