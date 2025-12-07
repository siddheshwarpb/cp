//operator overloading 

#include<bits/stdc++.h>
using namespace std;

class Complex{
    int real;
    int img;

    public:
    Complex(int r ,int i){
        real = r;
        img = i;
    }
    void getComplex(){
        cout<<real<<" + "<<img<<"i\n";
    }
};

int main(){
    Complex C1(1,2);
    Complex C2(3,6);

    C1.getComplex();
    C2.getComplex();
    return 0;
}