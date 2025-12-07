#include<bits/stdc++.h>

using namespace std;

//Abstarct class:
class Shape {
    public:
    virtual void draw() = 0 ; //Pure virtual function , absctract function        
};

class Circle{
    public:
    void draw(){
        cout<<"draw circle\n";
    }
};
class Square{
    public:
    void draw(){
        cout<<"draw square\n";
    }
};

int main(){
    Circle C1;
    C1.draw();

    Square S1;
    S1.draw();

    // Shape Shape1;   can not be implimented , can not be called as it is a abstract function.
    // Shape1.draw();
    return 0;
}