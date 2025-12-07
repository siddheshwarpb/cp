#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin>>n;
	int arr[n][n];
	for(int i=0 ;i<n ; i++){
	    for(int j=0 ; j<n ; j++){
        
	        if((i+j)%n==0){
	            
               cout<<'0'<<" ";
	        }
           
	        else{
	            arr[i][j]=0;
               cout<<'1'<<" ";
	        }

	    }
       cout<<endl;
	}

}
