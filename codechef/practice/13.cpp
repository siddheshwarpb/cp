#include <bits/stdc++.h>
using namespace std;

int main() {
    int t; cin>>t;
    while(t--){

    int n;
    cin >> n;
    vector<int> arr(n);

    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    unordered_map<int, int> arrFreq;
    int maxFreq = 0;
    int elementWithMaxFreq;

   
    for (int num : arr) {
        arrFreq[num]++;
        if (arrFreq[num] > maxFreq) {
            maxFreq = arrFreq[num];
            elementWithMaxFreq = num;
        }
    }

    if(elementWithMaxFreq==1){
        cout<<arr.size()-maxFreq<<endl;
    }
    else{
        cout<<arr.size()-(maxFreq)+1<<endl;
    }
}

    return 0;
}
