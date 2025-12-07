//Binary search
// Prerequisite: sorted array

#include <iostream>
using namespace std;

int binSearch(int *arr , int n, int key){

    int st = 0 ;
    int end = n-1 ;

    while(st<=end){
        int mid=(st+end)/2;
        
        if(arr[mid] == key){
            return mid;

        }
        else if(arr[mid] < key){
            st=mid+1;
        }
        else{
            end = mid-1;

        }
    }
    return -1 ;
}

int main(){
    int arr[]={4,5,6,7,8,9,11};
    int n = sizeof(arr)/sizeof(int);

    cout<< binSearch(arr, n, 9);
    return 0;
}

