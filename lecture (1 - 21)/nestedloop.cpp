/*1111 
  2222
  3333    output*/



#include<iostream>
using namespace std;

int main(){
    int i,j,r,c;
    cout<<"enter number of rows : ";
    cin>>r;
    cout<<"enter number of columns : ";
    cin>>c;

    for(i=1; i<=r; i++){
        for(j=1;j<=c; j++){
            cout<<i<<" ";
        }
        cout<<endl;
    }
    cout<<endl;
    return 0;
}
