#include <iostream>
#include <cstdlib>
using namespace std;

int main() {
    int* N = (int*)malloc(sizeof(int));
    char* C = (char*)malloc(sizeof(char));
    float* F = (float*)malloc(sizeof(float));

    if (N == NULL || C == NULL || F == NULL) {
        cout << "Memory allocation failed" << endl;
        return 1;
    }

    cin >> *N >> *C >> *F;

    cout << *N << " " << *C << " " << *F << endl;

    free(N);
    free(C);
    free(F);

    return 0;
}
