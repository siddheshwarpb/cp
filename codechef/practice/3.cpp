#include <bits/stdc++.h>
using namespace std;

int main() {
	int t;
    cin>>t;
    while(t--){
        int n; cin>>n;
        vector<int> arr(n);
        for(int i=0 ; i<n ; i++){
            cin>>arr[i];
        }
        vector<int> newArr;
        for(int i=0 ; i<n-1 ; i++){
            int sum= arr[i]+(arr[i+1]/2);

            newArr.push_back(sum);
        }
        sort(newArr.begin(),newArr.end());
        int sum2=0;
vector<int> newArr2;
     for(int i=0 ; i<n ; i++){
           for(int j=0 ; j<n ; j++){
            if(i!=j){
              sum2=arr[i]+arr[j];
              newArr2.push_back(sum2);
            }
           }
        }
        sort(newArr2.begin() , newArr2.end());

        cout<<min(newArr[0],newArr2[0])<<endl;

        
    }


}
