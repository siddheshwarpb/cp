#include<bits/stdc++.h>
using namespace std;

void insertionSort(vector<int>&arr){
    int n= arr.size();
    for(int i=1 ; i<n ; i++){
        int temp = arr[i];
        int j = i-1;
        while(j>=0 && arr[j]>temp){
            arr[j+1] = arr[j];
            j = j-1;
        }
        arr[j+1] = temp;
    }
}

void printArray(vector<int> &arr){
    for(auto x : arr){
        cout<<x<<" ";
    }
    cout<<endl;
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
    insertionSort(arr);
    cout<<"Sorted array: ";
    printArray(arr);
}