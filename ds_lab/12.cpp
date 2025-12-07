#include <iostream>
#include <cstdlib>
using namespace std;

int main() {
    int n;
    cin >> n;

    int* arr = (int*)calloc(n, sizeof(int));
    if (arr == NULL) {
        cout << "Memory allocation failed" << endl;
        return 1;
    }

    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    int largest = arr[0];
    for (int i = 1; i < n; i++) {
        if (arr[i] > largest) {
            largest = arr[i];
        }
    }

    cout << largest << endl;

    free(arr);
    return 0;
}
