//Pointer Arithmetic
//1.Increament & Decreament operator.

#include <iostream >
using namespace std;

int main(){
    int b = 9;
    int *aptr =&b;

    cout<<aptr<<"\n";
    aptr++;
    cout<<aptr<<"\n";

    return 0;
}