#include<bits/stdc++.h>

using namespace std;

merge(int arr , int si , int ei ){

}

mergeSort(int arr , int si , int ei , int midi){
    if(si>=ei) return ;

    mergeSort(arr , si , midi , (si+midi)/2 );//right
    mergeSort(arr , midi+1 , ei , (midi+1+ei)/2 );//left

}

int main(){
 int arr = { 4,5,6,8,3,2,1}
}