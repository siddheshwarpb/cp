#include<iostream>
#include<vector>
#include<algorithm> 

using namespace std;

int trappedWater(vector<int>& height) {
    int n = height.size();
    if (n < 3) return 0;  

    vector<int> leftMax(n);
    leftMax[0] = height[0];
    for(int i = 1; i < n; i++) {
        leftMax[i] = max(height[i-1], leftMax[i-1]);
    }
   
    vector<int> rightMax(n);
    rightMax[n-1] = height[n-1];
    for(int i = n-2; i >= 0; i--) {
        rightMax[i] = max(height[i+1], rightMax[i+1]);
    }
    
    int waterTrapped = 0;
    for(int i = 0; i < n; i++) {   
        int currWater = min(leftMax[i], rightMax[i]) - height[i];
        if(currWater > 0) {
            waterTrapped += currWater;   
        }
    }
    cout << "The water trapped is: " << waterTrapped << endl; 
    return waterTrapped; 
}

int main() {
    vector<int> height = {4, 2, 0, 6, 3, 2, 5};
    trappedWater(height);
    return 0;
}