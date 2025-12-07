#include<iostream>
using namespace std;

int main(){

    int arr[]={5,10,9,10,11,54,4,99,85,15};
    int n=sizeof(arr)/sizeof(int);
    int min=arr[0];
    for(int i=0;i<n;i++){

    if(arr[i]<min){ 
        min=arr[i];
    }
}
cout<<"Minimum value : "<<min<<endl;
return 0;
}

