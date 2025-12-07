#include<iostream>
#include<climits>

using namespace std ;

int trappedWater(int *height, int n){
    int leftMax[100000];
    leftMax[0]=height[0];
    for(int i=1 ; i<n ; i++){
       leftMax[i] = max( height[i-1], leftMax[i-1] );
    }
   
    int rightMax[100000];
    rightMax[n-1]=height[n-1];
    for(int i=n-2 ; i>=0 ; i--){
       rightMax[i] = max(height[i+1] , rightMax[i+1]);

    }
    
    int waterTrapped = 0 ;
    for(int i=0 ; i<n ; i++){   
        int currWater = min(leftMax[i], rightMax[i]) - height[i];
        if(currWater>0){
            waterTrapped += currWater;   
        }
    }
     cout<<"The water trapped is : "<<waterTrapped<<endl; 
     return waterTrapped; 
}


int main(){
    int height[]={4,2,0,6,3,2,5};
    int n = sizeof(height)/sizeof(int);

    trappedWater(height , n);

    return 0;
}