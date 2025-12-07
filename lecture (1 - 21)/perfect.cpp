//calculating the perfect numbers

#include<iostream>
using namespace std;

int main(){
    int i,n,sum,u;
    cout<<"Enter the limit"<<endl;
    cin>>u;
    for(n=1;n<=u;n++){
        sum=0;
        for(i=1;i<n;i++){
            if(n%i==0){
            sum+=i;
        }
    }
            if(sum==n){
                cout<<n<<" ";
    }
    }
    cout<<endl;
    return 0;
}