// REVERSE AN ARRAY (with extra space)
// Time complexity : O(n)
// Space COmplexity : O(1) ==>> It is the relation between the input size and the space taken by the algorithm to run.


#include <iostream>
using namespace std;    



void printArr(int *arr , int n){

    for(int i=0 ; i<n ; i++){
        cout<< arr[i]<< " ,";
    }
    cout<<endl;
}

int main()  {

    int arr[]={5,64,596,55,11};
    int n=sizeof(arr)/sizeof(int);

    int copyArr[n];
    for( int i=0 ; i<n ; i++){
        int j=n-i-1;
        copyArr[i]=arr[j];
    }

    for(int i=0 ; i<n ; i++){
        arr[i]=copyArr[i];

    }

    printArr(arr, n);
    return 0;
}