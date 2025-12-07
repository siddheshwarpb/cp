#include <bits/stdc++.h>
using namespace std;



// This is better approach using map:
// class Solution {
// public:
//     vector<int> majorityElementTwo(vector<int>& nums) {
//         map<int,int> freq;
//         vector<int>majArr; 

//     for (int x : nums) freq[x]++;

    
//     for (auto [key, val] : freq) {
//         if(val > nums.size()/3) majArr.push_back(key);
//     }
//     return majArr;
//     }
// };



/// now the best approach is Boyer-Moore Voting Algorithm:


class Solution {
public:
    vector<int> majorityElement(vector<int>& nums) {
        int n = nums.size();
        int num1 = 0, num2 = 0;
        int count1 = 0, count2 = 0;

        
        for (int num : nums) {
            if (num == num1) count1++;
            else if (num == num2) count2++;
            else if (count1 == 0) num1 = num, count1 = 1;
            else if (count2 == 0) num2 = num, count2 = 1;
            else count1--, count2--;
        }

       
        count1 = count2 = 0;
        for (int num : nums) {
            if (num == num1) count1++;
            else if (num == num2) count2++;
        }

       
        vector<int> result;
        if (count1 > n / 3) result.push_back(num1);
        if (count2 > n / 3) result.push_back(num2);

        return result;
    }
};


int main() {
    int n;
    cin >> n;
    vector<int> arr(n);

    for (int i = 0; i < n; i++) cin >> arr[i];

    map<int,int> freq; 

    for (int x : arr) freq[x]++;

    
    for (auto [key, val] : freq) {
        if(val > n/3) cout << key << " ";
    }
    return 0;
}
