#include<bits/stdc++.h>
using namespace std;

int lastOcc(vector<int>arr ,int i,int num){

        if(i==-1){
        return -1;
    }

    if(arr[i]==num){
        return i;
    }
     return lastOcc(arr,i-1,num); 
}
int main(){
    int n; cin>>n;
    vector<int>arr(n);
     for(int i=0 ; i<n ; i++){
        cin>>arr[i];
     }
     int num; cout<<"enter the number : ";
     cin>>num;
     cout<<"The last occurence of the num(at idx): "<<lastOcc(arr , n-1 , num )<<endl;
}