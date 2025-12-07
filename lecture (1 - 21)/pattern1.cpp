//printing pattern (star)

#include<iostream>
using namespace std;

int main(){
    int i,n;
    cout<<"Enter number of lines; "<<endl;
    cin>>n;
    for(i=1;i<=n;i+=10){
        cout<<"****"<<endl; 
    }
    cout<<endl;
    return 0;
} 