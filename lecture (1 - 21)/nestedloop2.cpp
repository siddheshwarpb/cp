/*   * * * * * 
     * * * *
     * * *
     * *
     *        output*/



#include<iostream>
using namespace std;

int main(){
    int i,j;
    int n=5;
  
    for(i=1; i<=n; i++){
        for(j=(n+1)-i;j>=1; j--){
            cout<<"* ";
        }
        cout<<endl;
    }
    
    cout<<endl;
    return 0;
}
