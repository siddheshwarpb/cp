//STAIR-CASE SEARCH//

#include<iostream>
#include<vector>
using namespace std;

void staircaseSearch(const vector<vector<int>>& matrix , int n ,int m ){
    bool found = false;
    int key;
    cout<<"Enter the element to Search :";
    cin>>key;
    int i=0 , j=m-1 ;
    while(i<n && j>=0){
        if(key==matrix[i][j]){
            found=true ;
            cout<<"Element is at:"<<i<<" , "<<j<<endl;
            break;
        }
        else if(matrix[i][j]<key){
            i++;
        }
        else if(matrix[i][j]>key){
            j--;
        }
    }
    if(!found){
        cout<<"Element not found in the matrix."<<endl;
    }
}

int main(){
    int n, m;
    cout<<"Enter no of Rows:";
    cin>>n;
    cout<<"Enter no of columns:";
    cin>>m;
    
      // Initialize a 2D vector to store the matrix elements
    vector<vector<int>> matrix(n , vector<int>(m));

    cout<<"Enter the elements of the matrix row-wise:";

    for(int i = 0; i < n; i++){
        for(int j = 0; j < m; j++){
            cin>>matrix[i][j];
        }
    }

staircaseSearch(matrix, n ,m);
    return 0;
}

