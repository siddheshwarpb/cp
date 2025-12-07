#include<iostream>
using namespace std;

int i;

int fact(int a){
    int fact=1;
    for(i=a;i>=1;i--){
     fact*=i;
    }
    return fact;
}

int main(){
    int f=fact(6);
    cout<<"Faactorial = "<<f<<endl;
    return 0;

}