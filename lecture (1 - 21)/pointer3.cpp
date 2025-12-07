#include <iostream>
using namespace std;

// pass by value//
// void ChangeA(int a){
//     a=20;
//     cout<<a<< "\n";
// }

// int main(){
//     int a=10;
//     ChangeA(a);
     
//     cout<<a<< "\n";

//pass by referece using pointers//
void ChangeA(int *ptr){
    *ptr=20;
    cout<<*ptr<<"\n";
}
int main(){
    int a=10;
    ChangeA(&a);
    cout<<a<<"\n";

    return 0; 
}

//pass by referece using reference variables.//
void ChangeA(int &a){
    a=20;
    cout<<a<<"\n";
}
int main(){
    int a=10;
    ChangeA(a);
    cout<<a<<"\n";

    return 0; 
}
