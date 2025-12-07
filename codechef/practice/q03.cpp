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
            A.push_back(a);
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
        vector<int> B1(B);
        sort(B1.begin(),B1.end());
        int L=B1[B1.size()-1];
        int sum=0;
        for(int i=0;i<n;i++){
            sum+=A[i];
            if(sum<0){
                for(int i=0;i<n;i++){
                    if(A[i]<B[i]){
                        
                        A.erase(A.begin()+i);
                        B.erase(B.begin()+i);
                        sum+=A[i];
                    }
                    vector<int> B2(B);
                    sort(B2.begin(),B2.end());
                    int L2=B2[B2.size()-1];
                    if(sum<0){
                        cout<<"0"<<endl;
                        break;
                    }
                    else{
                        cout<<(sum-L2)<<endl;
                        break;

                    }
                }
    }

        cout<<(sum-L)<<endl;
    
}
    }
    return 0;
}
