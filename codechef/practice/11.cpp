#include <bits/stdc++.h>
using namespace std;

int main() {
	int A, B;
	cin>>A>>B;
	int Bf,Af;
	if(B>=A){
	    Bf=B-1;
        cout<<A*Bf<<endl;
	}
	else if(B<A){
	    Af=A-B;
        cout<<(A*B)-B<<endl;
	}
	

}
