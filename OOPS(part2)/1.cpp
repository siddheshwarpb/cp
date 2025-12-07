//Compile time polymorphism
//Function Overloading
#include<bits/stdc++.h>
using namespace std;

class Print{
    public:
    void show(int x){
        cout<<"int : "<< x <<endl;
    }
    void show(string str){
        cout<<"string  : "<<str<<endl;
    }
};

int main(){
    Print obj1;
    obj1.show(15);
    obj1.show("siddy");
    
}