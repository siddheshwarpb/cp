//SEARCH IN SORTED MATRIX//

#include<iostream>
using namespace std;


//BRUTE FORCE//
void sortedSearch(int matrix[][4], int n ,int m){
    bool found =false ;

    for(int i=0 ; i<n ; i++){
        for(int j=0 ; j<m ; j++){
            if(matrix[i][j]==11){
                cout<<i <<" "<<j ;
                found = true ;
            }
        }
    }
    if(!found){
        cout<<"element not found."<<endl;
    }
        
}

//STAIR CASE SEARCH //
void staircaseSearch(int matrix[][4] , int n , int m){
    int key;
    cout<<"Enter the element to Search : ";
    cin>>key;
    cout<<endl;

    bool found=false ;
    int cell = matrix[0][m-1];

    while(int i<n && int j>=0){
        if(cell==key){
            found == true ;
        }
        else if(cell>key){
            i++;
        }
        else if(cell<key){
            j--;
        }
    }
}



int main (){
    int matrix[][4] = {{1,2,3,4} , {5,6,7,8} , {9,10,11,12} , {13,14,15,16}};
    sortedSearch(matrix , 4,4);

    return 0;
}