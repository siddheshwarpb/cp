// Pointer Arithmetic
//2.Addition & Subtraction of Constants

#include <iostream>
using namespace std;

int main(){
    int b = 9;
    int *ptr =&b;

    cout<<ptr<<"\n";      // 0x61ff08
    cout<<(ptr+3)<<"\n";  // 0x61ff14  (addinng is 3*no. of bytes int. is taking i.e. 12 so 09,09a,09b,09c,09d,09e,09f,10,11,12,13,14)

    return 0;
}