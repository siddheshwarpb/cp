#include<iostream>
using namespace std;

int main(){
    float a=3.14;
    float *ptr=&a;
    
    *ptr=3.412;
    cout<<a<<"\n";


    return 0;

}