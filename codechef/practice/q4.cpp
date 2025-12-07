#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;
    while(t--) {
        int n;
        cin >> n;

        vector<int> A;
        for(int i = 0; i < n; i++) {
            int a;
            cin >> a;
            A.push_back(a);
        }

        vector<int> B;
        for(int i = 0; i < n; i++) {
            int b;
            cin >> b;
            B.push_back(b);
        }

        // Remove elements where A[i] < 0 from both A and B
        for (int i = 0; i < A.size(); ) {
            if (A[i] < 0) {
                A.erase(A.begin() + i);
                B.erase(B.begin() + i);
            } else {
                i++; // only increment if no erase (to avoid skipping)
            }
        }

        sort(B.begin(), B.end());
        int L = B.back(); // largest element in B

        int sum = 0;
        for (int i = 0; i < A.size(); i++) {
            sum += A[i];
        }
        if((sum-L)>0){

        cout << (sum - L) << endl;
        }
        else{
            cout<<"0"<<endl;
        }
    }

    return 0;
}
