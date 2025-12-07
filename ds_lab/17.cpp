#include <iostream>
using namespace std;

int biggest(int arr[], int n) {
    if (n == 1) return arr[0];
    int maxRest = biggest(arr, n - 1);
    return (arr[n - 1] > maxRest) ? arr[n - 1] : maxRest;
}

int main() {
    int n;
    cin >> n;
    int arr[1000];
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }
    cout << biggest(arr, n);
    return 0;
}
