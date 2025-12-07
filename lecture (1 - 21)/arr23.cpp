// BUBBLE SORT

#include<iostream>  
using namespace std;


int print(int arr[] , int n){
    for(int i=0 ; i<n ; i++){
        cout<<arr[i]<<" ";
        }
        cout<<endl;
}


bool isSwap = false ;
int bubbleSort(int *arr , int n){
    for(int i=0 ; i<n-1 ; i++){

        for(int j=0 ; j<n-1-i ; j++){

            if (arr[j] > arr[j+1]){
                swap(arr[j], arr[j+1]);
                isSwap = true ;
              }
        }
        if(!isSwap){

            return arr[5];
        }
    }
      print(arr , n);

}

int main(){
    int arr[5]={1,2,3,6,5};
    int n = sizeof(arr)/sizeof(int);

    bubbleSort(arr, n);

    return 0;
}