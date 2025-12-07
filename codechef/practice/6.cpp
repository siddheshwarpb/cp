#include <cmath>
#include <cstdio>
#include <vector>
#include <iostream>
#include <algorithm>
using namespace std;


int main() {
   
    int n;
    cin>>n;
    vector<int> arr;
    for(int i=0; i<n ; i++){
      int a;
        cin>>a;
        arr.push_back(a);
        }
    sort(arr.begin(),arr.end());
    int count =0 ;
vector<int> newArr;
     for(int i=0; i<n ; i++){
         for(int j=0 ; j<n ; j++){
             if(arr[i]==arr[j]){
                 count++;
             }
             else{
                 continue;
             }
         }
         int c = count;
         newArr.push_back(c);
         count=0;
     }
     for(int i=0 ; i<newArr.size() ; i++){
        if(newArr[i]<2){
            cout<<arr[i];
            break;
        }
        else{
            continue;
        }
     }  
    return 0;
}
