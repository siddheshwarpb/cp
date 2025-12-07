#include<bits/stdc++.h>
using namespace std;  // This allows you to omit std:: prefix

void generatePermutations(vector<int>& arr) {  // No need for std:: here
    // Step 1: Sort the array to start from the smallest lexicographical permutation
    sort(arr.begin(), arr.end());
    
    // Step 2: Print permutations using next_permutation
    do {
        for (int num : arr) {
            cout << num << " ";
        }
        cout << endl;
    } while (next_permutation(arr.begin(), arr.end())); // Generate next permutation
}

int main() {
    vector<int> arr = {1, 2, 3};  
    
    generatePermutations(arr);
    
}
