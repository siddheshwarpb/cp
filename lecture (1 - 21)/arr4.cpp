#include <iostream>
using namespace std;

int main() {
    int arr[] = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10};
    
    int n = sizeof(arr) / sizeof(arr[0]);
    bool found = false; 
    for(int i = 0; i < n; i++) {
        if(arr[i] == 7) {
            cout << i << endl;
            found = true;
            break;
        }
    }
    if(!found) {
        cout << "-1" << endl; 
    }
    cout << endl;
    return 0;
}