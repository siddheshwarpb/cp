#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin>>t;
    while(t--){
    int n;
    cin>>n;
    vector<int>A(n);
    for(int i=0 ; i<n ; i++){
        cin>>A[i];
    }
   int finalA = A[0] , finalIdx = 0;

    for (int i = 1; i < n; i++) {
        if (A[i] > finalA) {
            finalA = A[i];
            finalIdx = i; 
        }
    }
    cout<<finalIdx+1<<endl;

    }
}
