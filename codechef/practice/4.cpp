#include <bits/stdc++.h>
using namespace std;

int main() {
	int t;
    cin>>t;
    while(t--){
    int g1,s1,g2,s2;
    cin>>g1>>s1>>g2>>s2;
    
    if(g1==g2 && s1==s2){
        cout<<"yes"<<endl;
    }
    s1+=g1*5;
    g1=0;
    int count=0;
    while(s1>=s2 ){
        g1=g1+1;
        s1=s1-5;
        int temp = abs(g2-g1);
        int num1= g1-temp;
        int num2=s1-temp;
        if(num1==g2 && num2==s2){
            cout<<"yes"<<endl;
            count=1;
            break;
        }
      
    }
    if(count==0){
        cout<<"no"<<endl;
    }

}
}
    
