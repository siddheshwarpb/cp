#include <iostream>
using namespace std;

// void func(int arr[]){
//     arr[0]=100;

// }

void printArr(int arr[]){
    int n= sizeof(arr)/sizeof (int);
    for( int i=0; i<n; i++){
        cout<<arr[i]<<" ,"<<endl;
    }
    cout<<endl;
}
int main(){
    int a=4;
    int *ptr=&a;
    cout<<ptr<<"\n";
       
    int arr[5]={2,6,4,8,4};  //dereferencing the array
    
    func(arr);
    cout<<arr[0]<<endl;

    return 0;
}