#include<bits/stdc++.h>
using namespace std;

class Solution {
public:
    int countDigits(int num) {
      int count = 0;
      string s = to_string(num);
      
      int n = s.size();
      for(char c : s){
        int digit  = c - '0';
        if(digit!= 0 && num% digit ==0){
          count++;
        }
      }
      return count;
    }
};

int main(){
    Solution S1;
    cout<<S1.countDigits(121)<<endl;
}