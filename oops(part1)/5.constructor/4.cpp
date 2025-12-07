//Shallow and Deep Copy//Deep Copy//
//dinamic allocation Constructor

#include<bits/stdc++.h>
using namespace std;

class Car{
    public:
    string name;
    string color;
    int *mileage;

    Car(string name, string color){
        this->name = name;
        this->color = color;
        mileage = new int; //Dynamically allocated memory
        *mileage = 12; // Initialize mileage
    }
    Car(Car &original){    
        cout<<"this is a copy constructor" << endl;
        name= original.name;
        color = original.color; 
        mileage = new int; // Allocate new memory for mileage(deep copy)
        *mileage = *(original.mileage);
    }

};

int main(){
     Car C1("Toyota" , "Black");
     Car C2(C1);
     cout<<C2.name<<endl;
     cout<<C2.color<<endl;
     cout<<*(C2.mileage)<<endl;
}