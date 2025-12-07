#include<bits/stdc++.h>
using namespace std;

int main(){

    cout<<"size of the nums1: ";
    int n1; cin>>n1;
    vector<int>nums1(n1) ;
   
    for(int i=0 ; i<n1 ; i++){
        cin>>nums1[i];
    }
    cout<<endl;

    cout<<"size of the nums2: ";
    int n2; cin>>n2;
    vector<int>nums2(n2) ;
   
    for(int j=0 ; j<n2 ; j++){
        cin>>nums2[j];
    }
    int k; cin>>k;

    vector<int>prodArr;    
    for(int i=0 ; i<n1 ; i++){
         for(int j=0 ; j<n2 ; j++){
        int prod = nums1[i] * nums2[j];
        prodArr.push_back(prod);
    }
    }
    sort(prodArr.begin() , prodArr.end());
    prodArr.erase(unique(prodArr.begin() , prodArr.end()) , prodArr.end());
    cout<<prodArr[k-1]<<endl; 
    //  for(int j=0 ; j<prodArr.size() ; j++){
    //     cout<<prodArr[j]<<" ";
    // }  
}