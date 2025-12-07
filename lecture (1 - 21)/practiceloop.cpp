//sum of numbers froom 1 to n

#include<iostream>
using namespace std;

int main(){
    int i,n,sum=0;
    cout<<"Enter the number"<<endl;
    cin>>n;
    
    for(i=1;i<=n;i++){
    cout<<i<<" "<<endl;
    sum+=i;
    }
    cout<<"The sum of "<<n<<" numbers is "<<sum<<endl;
    
    cout<<endl;
    return 0;
}