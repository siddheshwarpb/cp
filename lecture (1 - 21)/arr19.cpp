#include <iostream>
#include<climits>
using namespace std;

void maxProfit(int *stocks , int n){
    int bestBuy[100000];
    bestBuy[0]=INT_MAX;
    
    for(int i=1 ; i<n ; i++){
    bestBuy[i]=min(stocks[i-1],bestBuy[i-1]);      
    cout<<bestBuy[i]<<" ,";
    }
    cout<<endl;
}

int main(){
    int stocks[]={7,1,5,3,6,4};
    int n = sizeof(stocks)/sizeof(int);
    maxProfit(stocks , n);

    return 0;
}