#include <bits/stdc++.h>

using namespace std;

vector<int> mergedArr(vector<int>nums1 , vector<int>nums2){
  
    //merging the two arrays:

    vector<int> merged;
    int i=0 , j=0;
    while(i<nums1.size() && j<nums2.size()){
        if(nums1[i]<nums2[j]){
            merged.push_back(nums1[i++]); 
               }
    else
    merged.push_back(nums2[j++]);

}
while(i<nums1.size()) merged.push_back(nums1[i++]);
while(j<nums2.size()) merged.push_back(nums2[j++]);

return merged;

}

int main(){

      //taking the two arrays:
      int n , m;
    cin>>n>>m;
    vector<int> nums1(n) , nums2(m);
    
    for(int i=0 ; i<n ; i++){
        cin>>nums1[i];
    }
     for(int i=0 ; i<m ; i++){
        cin>>nums2[i];
    }

    // if not sorted:
    // sort(nums1.begin(), nums1.end());
    // sort(nums2.begin(), nums2.end());


    vector<int> merged = mergedArr(nums1 , nums2);
    // for(int x : merged)cout<<x<<" ";

    // average for the even and odd merges.size()
    int l = merged.size();
    if(merged.size()%2 != 0){
    double avg = merged[l/2];
    cout<<"The average of the tw0 Sorted Arrays : "<<avg<<endl;
    }

    else{
        
        int middleSum = merged[l/2]+merged[((l/2)+1)];

        double avg = (double) middleSum / 2 ;

        cout<<"The average of the tw0 Sorted Arrays : "<<avg<<endl;
    }
    
    return 0;
}
