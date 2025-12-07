//Copy Constructor

#include<bits/stdc++.h>
using namespace std; 

class Car{
    public:
    string name;
    string color;

    Car(string name , string color){
        this->name = name;
        this->color = color;
    }
};

int main(){
    Car C1("Toyota" , "Black");
    Car C2(C1); // Copy constructor called

    cout<< "Car 1 Name: " << C1.name << endl;
    cout<< "Car 1 Color: " << C1.color << endl;
}