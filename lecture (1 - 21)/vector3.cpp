#include <bits/stdc++.h>
using namespace std;
using namespace chrono;

int main() {

    ios_base::sync_with_stdio(false);
cin.tie(NULL);
cout.tie(NULL);
    int N, T;
    cin>>T;
    while(T>0){
 
    cin >> N;

    int count=0;
    vector<int> arrMarks(N);
    
    for (int i = 0; i < N; i++) {
        cin >> arrMarks[i];
    }
    int currSum=0;
    int i=0;

    for ( i = 0; i < N; i++) {
        currSum += arrMarks[i];
        int avg = currSum / (i + 1);
        
       if(avg<40){
        cout<<"NO"<<endl;
        break;
       }
        
    }
    if(i == N){
        cout<<"YES"<<endl;
    }
   
    T--;
}
    return 0;

}

