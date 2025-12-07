// Resverse an Array : without extra Space (using 2 pointer Approach)

#include <iostream>
using namespace std;


void printArr(int *arr , int n){

    for(int i=0 ; i<n ; i++){
        cout<< arr[i]<< " ,";
    }
    cout<<endl;
}

int main (){

    int arr[]={1,5,1,6,2,11,6};
    int n= sizeof (arr)/ sizeof(int);
    int start= 0 ;
    int end= n-1 ;

    while(start <  end){

        //swap(start,end);
        int temp=arr[start];
        arr[start]=arr[end];
        arr[end]=temp;

        start++;
        end--;
    }
    

    printArr(arr,n);
    return 0;
}
