#include<bits/stdc++.h>
using namespace std;

int main(){
    int n,k;
    cin>>n>>k;

    vector<int> arr(n);

    for(int i=0 ; i<n ; i++){
        cin>>arr[i];
    }

    vector<int> diff;

    for(int i=0 ; i<n ; i++){

    for(int j=0 ; j<n ; j++){
        if(i!=j){
        int difference = abs(arr[i] - arr[j]);
        diff.push_back(difference);
        // cout<<difference<<" ' ";
    }
}
}

sort(diff.begin() , diff.end());

    unordered_map<int, int> freq;

  
    for (int num : diff) {
        freq[num]++;
    }
vector<int> finalArr;
    for (auto &pair : freq) {
        int element = pair.first;
        int count = pair.second;

        for (int i = 0; i < count/2; i++) {
            finalArr.push_back(element);
        }
    }
   sort(finalArr.begin() , finalArr.end());

   cout<<finalArr[k-1]<<endl;
    
}