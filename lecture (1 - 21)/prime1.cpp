
#include<iostream>
using namespace std;

int main(){
    int n,i;
    cout<<"Enter the number : ";
    cin>>n;
    for(i=2;i<=n-1;i++){
        if( n%i==0){
            cout<<"The number is not prime.";
            break;
           

        }
         

        else{
            cout<<"The number is prime.";
            break;
        }
    }
    cout<<endl;
    return 0;
}

    