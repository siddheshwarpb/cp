#include<bits/stdc++.h>
using namespace std;

int firstOcc(vector<int>arr ,int i,int num){

        if(i==arr.size()){
        return -1;
    }

    if(arr[i]==num){
        return i;
    }
     return firstOcc(arr,i--,num); 
}
int main(){
    int n; cin>>n;
    vector<int>arr(n);
     for(int i=0 ; i<n ; i++){
        cin>>arr[i];
     }
     int num; cout<<"enter the number : ";
     cin>>num;
     cout<<"The first occurence of the num(at idx): "<<firstOcc(arr , 0 , num )<<endl;
}