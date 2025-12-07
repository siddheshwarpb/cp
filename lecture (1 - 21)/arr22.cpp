// Given an integer array nums, return true if any value appears at least 
// twice in the array, and return false if every element is distinct. [link]  

#include<iostream>
using namespace std;

bool arrSolution(int *arr , int n){
    for(int i=0 ; i<n ; i++){
        for (int j=0 ; j<n ; j++){
            if(arr[i]==arr[j]){
                cout<<true;            
            }
            else{
                cout<<false;
            }
        }
    }

}

int main(){
int arr[]={1,2,3,4};
    int n= sizeof(arr)/sizeof(int);

    arrSolution(arr , n);

    return 0;
}
