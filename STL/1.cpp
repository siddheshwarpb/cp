#include<bits/stdc++.h>
using namespace std;

int main(){
   vector<int> vec={1, 3, 5, -7, 6, -3};
   vector<int> ans;
   int k=0;
   int sum =0 ;

  for(int i=0;i<vec.size();i++){
       for(int j=i;j<vec.size();j++){
           int sum= vec[i]+vec[j];
           if(sum==k){
            ans.push_back(i);
            ans.push_back(j);
           }
           else if(j==vec.size()-1){
            sum=0;
            continue;
           }
       }
      }
   for(int i=0;i<ans.size();i++){
    cout<<ans[i]<<" ";
   }
}


