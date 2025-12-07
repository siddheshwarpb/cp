// Max  Subarray Sum 
// Brute force approach

#include <iostream>
#include <climits>
using namespace std;

int maxSum = INT_MIN ;

void maxSubarraysum( int *arr , int n){

    for(int start=0 ; start<n ; start++){

        for(int end=start ; end<n ; end++){

            int currsum=0;
            for(int i=start ; i<=end ; i++){
                currsum+=arr[i];
            }
            cout<<currsum<<", ";

            maxSum = max(maxSum , currsum);
        }
        cout<<endl;

    }
    cout<<"Maximum subarray sum = "<< maxSum <<endl;
}


int main(){
    int arr[]={2,-3,6,-5,4,2};
    int n= sizeof(arr)/sizeof(int);

    maxSubarraysum(arr,n);

    return 0;
}