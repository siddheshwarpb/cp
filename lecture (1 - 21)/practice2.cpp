#include<iostream>
#include<utility>
using namespace std;

pair<int, int> bitwise_swap(int N1, int N2) {
    N1 = N1 ^ N2;
    N2 = N1 ^ N2;
    N1 = N1 ^ N2;
    return {N1, N2};
}

int main() {
    int N1, N2;
    cin >> N1 >> N2;
    
    auto result = bitwise_swap(N1, N2);
    
    cout << result.first << ", " << result.second;
    return 0;
}