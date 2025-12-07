#include <bits/stdc++.h>
using namespace std;

int main() {
	int n,x,y;
	cin>>n>>x>>y;
    int rem = y/x;
    int ans1 = n/rem;
    int ans2 = n%rem;
    cout<<ans1+ans2<<endl;
}
