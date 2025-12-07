//Subarray : It is the continous part of an Array.
//Subsequence: It is not continous but is in order.
// Subarray:

#include <iostream>
using namespace std;

void printSubarray( int arr[] ,int n){
    
    for(int i=0; i<n ; i++){
        for(int j=i ; j<n ; j++){
            cout<< "( "<<i<<" , "<<j<<")";
        }
        cout<<endl;
    }
}

int main() {
    int arr[]={1,2,3,4,5};
    int n= sizeof(arr)/sizeof(int);
    printSubarray(arr, n);
    return 0;
}