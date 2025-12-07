#include <bits/stdc++.h>

using namespace std;
int main() {
    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        vector<int> a(n);
        for (int i = 0; i < n; i++) {
            cin >> a[i];
        }
        //sorting the array
        sort(a.begin(), a.end());

        int k;

        for(int i= 1 ; i<2*n; i++){
            int sum=0 , x= 0 , k = i ;
            for(int j=0 ; j<n ; j++){
                if(k>=2){
                    if(sum+a[j]< sum + a[j]+x){
                        sum = sum + a[j]+x;
                        x = x + 1;
                        k = k - 2;
                    }
                    else{
                        sum = sum + a[j];
                        k = k-1;
                        x= x+1;
                    }
                }
                else{
                    sum = sum + a[j];
                    k = k-1;
                    x = x+1;
                }
                if(k==0){
                    break;
                }
            }
            cout << sum << endl;  
}
}
return 0;
}