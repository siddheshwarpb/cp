#include<bits/stdc++.h>
using namespace std;    

class Car{
    string name;
    string color;

    public:
    Car(string nameVal, string colorVal){
        cout << "Car constructor called" << endl;
        name = nameVal;
        color = colorVal;

    }
    string getName(){
        return name;
    }
    string getColor(){
        return color;
    }   

};

int main(){
    Car C1("Toyota", "Red");

    cout<< "Car Name: " << C1.getName() << endl;
    cout<< "Car Color: " << C1.getColor() << endl;
    
}