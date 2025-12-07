/* output
1
12
123
1234
12345
123456
1234567     */

#include<iostream>
using namespace std;

int main(){
    int i,j;
    int n=7;
  
    for(i=1; i<=n; i++){
        for(j=1;j<=i; j++){
            cout<<j; 
        }
        cout<<endl;
    }
    
    cout<<endl;
    return 0;
}

