
    // int decimal = 0;
    // int power = 0;

    // for (int i = bin.length() - 1; i >= 0; i--) {
    //     if (bin[i] == '1') {
    //         decimal += pow(2, power);
    //     }
    //     power++;
    // }

    // cout << "Decimal: " << decimal;

//     #include <bits/stdc++.h>
// using namespace std;

// #pragma GCC optimize("unroll-loops")
// #pragma GCC optimize("O3,unroll-loops")
// #pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt")

// typedef long long ll;
// const int MOD = 1e9+7;

// #define SID ios_base::sync_with_stdio(false);cin.tie(NULL);cout.tie(NULL);

// int main()  
// {
//     SID

//     vector<ll> nums;
//     class Solution {
// public:
//     vector<int> sortByReflection(vector<int>& nums) {
//         vector<ll>binary;
//         for(int i=0;i<nums.size();i++){
//             whille(nums[i]>0){
//                 binary.push_back(nums[i]%2);
//                 nums[i]= nums[i]/2;
//             }
//         }
//         reverse(binary.begin(),binary.end());

//         int power = 0;
//         for (int i = binary.size() - 1; i >= 0; i--) {
//             if (binary[i] == 1) {
//                 nums.push_back(pow(2, power));
//             }
//             power++;
//     }
//         return nums;
//     }

// };
// }


class Solution {
public:
    vector<int> sortByReflection(vector<int>& nums) {
        vector<int> binary;
        for(int i=0;i<nums.size();i++){
            while(nums[i]>0){
                binary.push_back(nums[i]%2);
                nums[i]= nums[i]/2;
            }
        }
    }
};