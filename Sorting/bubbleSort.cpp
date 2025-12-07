#include<bits/stdc++.h>
using namespace std;

void bubbleSort(vector<int> &arr){
    int n= arr.size();
    bool swapped;
    for(int i=0 ; i<n ; i++){
        swapped = false;
        for(int j=i+1 ;j<n-1 ; j++){
            if(arr[j]>arr[j+1]){
                swap(arr[j] , arr[j+1]);
                swapped = true;
            }
        }
        if(!swapped){   
            break;
        }
    }
}

void printArray(const vector<int> &arr){
    cout<<"Sorted array: ";
    for(auto val : arr){
        cout<<val<<" ";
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
    bubbleSort(arr);
    printArray(arr);  
}