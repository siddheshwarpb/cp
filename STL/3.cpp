#include<bits/stdc++.h>
using namespace std;

int main(){
   deque<int> q;
   q.push_back(1);
   q.push_back(2);
   q.push_back(3);
   q.pop_back();
   q.emplace_back(1);
   q.push_front(4);
   q.pop_front();

   cout<<q[1];
   cout<<endl;
   
   for(int val : q){
    cout<<val<<" ";
   }

}
