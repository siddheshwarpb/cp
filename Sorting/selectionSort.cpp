#include<bits/stdc++.h>
using namespace std;

void selectionSort(vector<int> &arr){
    int n= arr.size();
    for(int i=0 ; i<n-1 ; i++){
        int minIdx = i;
        for(int j=i ; j<n ; j++){
            if(arr[j]<arr[minIdx]){
                minIdx = j;
            }
        }
        swap(arr[i] , arr[minIdx]);
    }
}

void printArray(vector<int>&arr){
    for(auto x : arr){
        cout<<x<<" ";
    }
}

int main(){
    int n;
    cout<<"Enter number of elements: ";
    cin>>n;
    cout<<"Enter elements: ";
    vector<int> arr(n); 
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    selectionSort(arr);
    cout<<"Sorted array: "; 
    printArray(arr);
}