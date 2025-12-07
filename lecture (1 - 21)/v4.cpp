//pair sum (using 2 pointer)

#include<bits/stdc++.h>

using namespace std;

vector<int> pairSum(vector<int>arr ,int target){
    int st=0 , end = arr.size()-1 ;
    int currSum = 0;
    vector<int> pair;

    while(st < end){
        currSum = arr[st] + arr[end];

        if(currSum == target){
            pair.push_back(st);
            pair.push_back(end);
            return pair;           
        }
        else if(currSum > target){
            end--;
        }
        else{
            st++;
        }
    }

    return pair ;

}

int main(){
    vector<int> vec1 = {2,7,11,15};
    int target= 9;

    vector<int> pair = pairSum(vec1, target);
    cout<<pair[0]<<" , "<<pair[1]<<endl;
    return 0;
}