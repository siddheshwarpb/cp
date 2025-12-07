#include <bits/stdc++.h>
using namespace std;

int main() {
    int T;
    cin >> T;
    while (T--) {
        int N, C;
        cin >> N >> C;
        vector<int> A(N);
        for (int i = 0; i < N; ++i) cin >> A[i];

        set<int> S(A.begin(), A.end());
        int extra = 0;
        int alice = C;

        // Step 1: Make Alice's cookies unique
        while (S.count(alice)) {
            ++alice;
            ++extra;
        }

        // Step 2: Check if at least one friend has less cookies than Alice
        bool has_less = false;
        for (int i = 0; i < N; ++i) {
            if (A[i] < alice) {
                has_less = true;
                break;
            }
        }

        // If not, increment Alice's cookies until at least one friend has less (and still unique)
        while (!has_less) {
            ++alice;
            ++extra;
            while (S.count(alice)) {
                ++alice;
                ++extra;
            }
            for (int i = 0; i < N; ++i) {
                if (A[i] < alice) {
                    has_less = true;
                    break;
                }
            }
        }

        cout << extra << endl;
    }
    return 0;
}