
// #include<bits/stdc++.h>
// #define ll long long
// using namespace std;

// int main(){
//     int t;
//     cin>>t;
//     while(t--){
//         int n;
//         cin>> n;
//         vector<ll>a(n);
//         for(int i=0;i<n;i++){
//             cin>> a[i] ;
//         }
//         vector<ll>b(n);
//         for(int i=0;i<n;i++){
//             cin>> b[i] ;
//         }


//         ll res1 = a[0];
//         int bestL = 0;
//         vector<ll>subArra;
//         for(int i=0;i<a.size();i++){
//             ll currSum = 0;
//             for(int j=i;j<a.size();j++){
//                 currSum += a[j];

//                 if(currSum > res1){
//                     subArra.push_back(currSum);
//                     res1 = currSum;
//                     bestL = i;
//                 }
//             }
//         }
//         int k = bestL-1;
//         int k2 = subArra.size()-1;


//         ll res2 = b[k];

//         for(int i=0;i<=k;i++){
//             ll curr = 0;
//             for(int j=i;j<n;j++){
//                 curr += b[j];
//                 if(i <= k && k <= j){
//                     res2 = max(res2 , curr);
//                 }
//             }
//         }

//         ll res3 = b[k2];
//         for(int i=k2;i<=k;i--){
//             ll curr = 0;
//             for(int j=i;j<n;j++){
//                 curr += b[j];
//                 if(i <= k && k <= j){
//                     res3 = max(res3 , curr);
//                 }
//             }
//         }
//         cout<<res1 + max(res2 , res3) << endl;
//     }
// }

