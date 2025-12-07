#include<bits/stdc++.h>
using namespace std;

int partition(vector<int> &arr, int low, int high) {
    
    int pivot = arr[high]; 
    int i = (low - 1); 

    for (int j = low; j < high; j++) {
        
        if (arr[j] < pivot) {
            
            i++; 
            swap(arr[i], arr[j]);
        }
    }

    swap(arr[i + 1], arr[high]);
    
    return (i + 1); 
}

void quickSort(vector<int> &arr, int low, int high) {
    if (low < high) {
        int pivotIdx = partition(arr, low, high);
        
        quickSort(arr, low, pivotIdx - 1);
        quickSort(arr, pivotIdx + 1, high);
    }
}

int main() {
    int n;
    cin >> n;
    cout << "Enter elements: ";
    vector<int> arr(n);
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }
    
    quickSort(arr, 0, n - 1);
    
    cout << "Sorted array: ";
    for (auto x : arr) {
        cout << x << " ";
    }
    cout << endl;
}