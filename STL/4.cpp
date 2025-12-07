#include<bits/stdc++.h>
using namespace std;

int main(){
    vector<pair<int , int>> vec = {{1,2},{2,3},{3,4}};
    // for(pair<int , int>p : vec ){
    //     cout<<p.first<<" "<<p.second<<endl;
    // }

    vec.push_back({4,5}); // assumes you have made the pair and just insert the pair //
    vec.emplace_back(5,6); // in-place objects ko create krta hai at the time of insertion //
    

    for(auto p : vec ){
        cout<<p.first<<" "<<p.second<<endl;
    }
}    

