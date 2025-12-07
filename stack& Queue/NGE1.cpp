#include<bits/stdc++.h>
#define ll long long

using namespace std;


int main(){
    int n;
    cin>>n;
    vector<int>arr(n);
    for(ll i=0 ; i<n ; i++){
        cin>>arr[i];
    }
    vector<int>NGL;
    for(ll i=0 ; i<n ; i++){
        ll ngl = -1;
        for(ll j=i+1 ; j<n ; j++){
        if(arr[j]>arr[i]){
            ngl = arr[j];
            
            break;
        }
    }
     NGL.push_back(ngl);
    }
    for(ll i=0 ; i<NGL.size() ; i++){
        cout<<NGL[i]<<" ";
    }
    cout<<endl;

}



class Solution {
public:
    vector<int> nextGreaterElement(vector<int>& nums1, vector<int>& nums2) {
        unordered_map<int, int> nge;
        stack<int> st;

        
        for (int i = nums2.size() - 1; i >= 0; --i) {
            while (!st.empty() && st.top() <= nums2[i])
                st.pop();
            nge[nums2[i]] = st.empty() ? -1 : st.top();
            st.push(nums2[i]);
        }

        vector<int> result;
        for (int num : nums1) {
            result.push_back(nge[num]);
        }
        return result;
    }
};
