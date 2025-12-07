//virtual functions
#include<bits/stdc++.h>

using namespace std;

class Parent {
    public:

    void virtual show(){
        cout<<"parent hello\n";
    }
};
class Child : public Parent{
    public:
    void show(){
        cout<<"child hello\n";
    }
};

int main (){
    Child C1;
    Parent *ptr;
    ptr = &C1; //run time binding
    ptr->show(); //virtual function
}



// Example (With virtual keyword)

// class Animal {
//   public:
//     virtual void sound() {
//       cout << "Animal sound\n";
//     }
// };

// class Dog : public Animal {
//   public:
//     void sound() override {
//       cout << "Dog barks\n";
//     }
// };

// int main() {
//   Animal* a;
//   Dog d;
//   a = &d;
//   a->sound(); // Outputs: Dog barks
//   return 0;
// }

// Example (No virtual keyword)
// class Animal {
//   public:
//     void sound() {
//       cout << "Animal sound\n";
//     }
// };

// class Dog : public Animal {
//   public:
//     void sound() {
//       cout << "Dog barks\n";
//     }
// };

// int main() {
//   Animal* a;  // Declare a pointer to the base class (Animal)
//   Dog d;  // Create an object of the derived class (Dog)
//   a = &d;  // Point the base class pointer to the Dog object
//   a->sound(); // Call the sound() function using the pointer. Since sound() is not virtual, this calls Animal's version
//   return 0;
// }
