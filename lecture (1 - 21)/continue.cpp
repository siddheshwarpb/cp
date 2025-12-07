//using continue statment

#include<iostream>
using namespace std;

int main(){
    
    int i;
    for(i=1;i<10;i++){

        if(i==3){
            continue;
        }
        cout<<i<<" ";
    }
    cout<<endl;
    return 0;
}