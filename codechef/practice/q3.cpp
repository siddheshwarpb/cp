#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector<int> A(n);
        for(int i=0;i<n;i++){
            int a;
            cin>>a;
            B.push_back(a);
        }
  
        vector<int> B(n);
        for(int i=0;i<n;i++){
            int b;
            cin>>b;
            B.push_back(b);
    }
    for(int i=0;i<n;i++){
    if(A[i]<0){
       A.erase(A.begin()+i);
       B.erase(B.begin()+i);

    }
}
    sort (B.begin(),B.end());
    int L=B[B.size()-1];
    int sum=0;
    for(int i=0;i<n;i++){
        sum+=A[i];
        if(sum<0){
            for(int i=0;i<n;i++){
                if(A[i]<B[i]){
                    int a;
                    A.erase(A.begin()+i);
                    B.erase(B.begin()+i);
                    sum+=A[i];
                    if(sum<0){
                        cout<<"0"<<endl;
                        break;
                    }
    }
}
        }
        else{
            cout<<(sum-L)<<endl;
        }
    }
    
}
return 0;
}



