// SORTING //

#include<iostream>
#include<vector>

using namespace std ;

//1] BUBBLE SORT

void bubbleSort( vector<int> & arr){
    int n = arr.size();
    for(int i=0 ; i< n-1 ; i++ ){
        bool isSwap= false ;
        for(int j=0 ; j< n-1-i ; j++){
            if(arr[j] > arr[j+1]){
                swap(arr[j+1] , arr[j]);
                isSwap = true ;
            }
        }
        if(!isSwap){
            return ; // If no swaps were made, the array is sorted
        }   
    }
}


//2}INSERTION SORT
void insertionSort (vector<int> & arr){
    int n= arr.size();
    for(int i=0 ; i<n ; i++){
        int j =i;
        while(j>0 && arr[j]<arr[j-1]){
            // swap(arr[j], arr[j-1]);
            int temp = arr[j-1];
            arr[j-1]=arr[j];
            arr[j] = temp ;

            j-- ;
        }
    }
}


// 3] SELECTION SORT//

int arr[]={5,4,1,3,2};
void selectionSort(vector<int> & arr){
    int n = arr.size();
    for(int i=0 ; i<n-1 ; i++){
        int minIdx = i ;
        for(int j=i+1 ; j<n ; j++){
            if(arr[minIdx] > arr[j]){
                minIdx = j ;
            }
        }
        swap(arr[minIdx] , arr[i]);
    }
}

// 4] COUNTING SORT //





int main (){
    int n ;
    cin >> n;
    vector<int> arr(n);
    
    for(int i=0 ; i<n ; i++) cin>>ar
    selectionSort(arr);

    for(int i=0 ; i<n ; i++){
        cout<< arr[i]<<" ";
    }
    return 0;

}