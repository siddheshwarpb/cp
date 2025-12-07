#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;
    while (t--) {
        int x, y;
        cin >> x >> y;
        int grps = (x+y)/3;
        int sum =0 ;
        
        if(y>=grps){
            sum = grps*2;
        }
        else{
            sum = ((y*2)+ (x/3-((2*y)/3)));
        }
        cout<<sum<<endl;

       
    }

    return 0;
}
