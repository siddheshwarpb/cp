// Time COmpexity : O(n) ==>> It is the relation between the input size and the time taken by the algorithm to run.
// Space COmplexity : O(1) ==>> It is the relation between the input size and the space taken by the algorithm to run.


#include<iostream>
using namespace std;

int linearsearch(int *arr, int n, int key) {

    for (int i=0; i<n ; i++){
        if (arr[i]==key) {
            return i;
        }
    }
    return -1;
}

int main(){
    int arr[] = {1,5,6,7,9,4,36};
    int n= sizeof(arr)/sizeof(int);

    cout<<linearsearch(arr,n,6)<<endl;
    return 0;
}