#include<bits/stdc++.h>
using namespace std;

int main(){

int T;
while(T--){
    int N,M ;
    cin>>N;
    cin>>M;

    vector<int>Marbles(N);

    for (int i = 0; i < N; i++)
    {
        cin>>Marbles[i];
    }

    sort(Marbles.begin() , Marbles.end());

    vector<int> rmDuplicate ;

    rmDuplicate.push_back(Marbles[0]);

    for(int i=1 ; i<N ; i++){
        if(Marbles[i]!= Marbles[i-1]){
            rmDuplicate.push_back(Marbles[i]);
        }

        else{
            continue;
        }
    }

    for(int val : rmDuplicate){
        cout<< val <<" ";
    }
    cout<<endl;

    cout<<M - rmDuplicate.size()<<endl;

}

    return 0;
    
}

