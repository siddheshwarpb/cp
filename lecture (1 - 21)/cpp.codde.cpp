#include <iostream>
using namespace std;

int main(){
    int age=60;

    if(age>=18){
        cout<<"can vote" <<endl;
    }
    if(age>=50){
        cout<<"can contest elections"<<endl;
    }
    else{
        cout<<"can not vote"<<endl;
    
    }
    return 0;
}