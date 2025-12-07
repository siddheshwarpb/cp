#include<bits/stdc++.h>
using namespace std;

class msr1{
    public:
    float inch;
    float feet;
};

class msr2{
    public:
    float inch;

    float feet;
};

int main(){
    msr1 m1;
    msr2 m2;
    cin>>m1.inch;
    cin>>m1.feet;
   
    cin>>m2.inch;
    cin>>m2.feet; 

    cout<<m1.inch+m2.inch<<endl;
    cout<<m1.feet+m2.feet<<endl;

}