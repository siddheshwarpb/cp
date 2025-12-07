#include<bits/stdc++.h>
using namespace std;

int main(){
   list<int>l;

   l.emplace_back(1);
   l.push_back(1);
   l.push_back(2);
   l.push_back(3);
   l.pop_back();
   l.push_front(4);
   l.pop_front();

//    cout<<l[1];  random access not possible

   for(int val : l){
    cout<<val<<" ";
   }

}
