#include<iostream>
using namespace std;
int main(){
    int i=2,n;
    cout<<"Enter any number "<<endl;
    cin>>n;
    if(n==1)
    {
        cout<<"Entered number is neither prime nor composite"<<endl;
    }
    if(n==0)
    {
        cout<<"Entered number is neither prime nor composite"<<endl;
    }
    for(i=2;i<=(n-1);i++)
    {
        if(n%i==0)
        {
            cout<<"Entered number is NOT Prime";
            break;
        }
    }
    if(i==n)
    {
        cout<<"Entered number is Prime";
    }
    return 0;
}   