#include<iostream>
using namespace std;

int diagonalSum2(int mat[][4], int n) {
    int sum = 0;
    for (int i = 0; i < n; i++) {
        sum += mat[i][i];               // Primary diagonal
        sum += mat[i][n - 1 - i];       // Secondary diagonal
    }
    // If odd-sized, subtract the center element (added twice)
    if (n % 2 == 1) {
        sum -= mat[n / 2][n / 2];
    }
    return sum;
}

int main() {
    int mat[][4] = {{1,2,3,4}, {5,6,7,8}, {9,10,11,12}, {13,14,15,16}};
    int result = diagonalSum2(mat, 4); 
    cout << "Diagonal Sum: " << result << endl;
    return 0;
}