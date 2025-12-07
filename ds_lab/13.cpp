#include <iostream>
#include <cstdlib>
using namespace std;

int main() {
    int n;
    cin >> n;

    int* arr = (int*)malloc(n * sizeof(int));
    if (arr == NULL) {
        cout << "Memory allocation failed" << endl;
        return 1;
    }

    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    int sum = 0;
    for (int i = 0; i < n; i++) {
        if (arr[i] % 2 == 0) {
            sum += arr[i];
        }
    }

    cout << sum << endl;

    free(arr);
    return 0;
}
