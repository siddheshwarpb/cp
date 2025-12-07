#include<bits/stdc++.h>
using namespace std;    

class Animal{
    public:

    string color;

    void eat(){
        cout << "eating.." << endl;
    }
    void breath(){
        cout << "breathing.." << endl;
    }
};

class Fish : public Animal {
    public:
    int fins;

    void swim(){
        cout << "swimming.." << endl;
    }
};

int main() {
    Fish f;
    f.fins = 5;
    f.swim();
    f.color = "blue";
    f.eat();
    f.breath();
    cout<<f.fins << " " << f.color << endl;
}