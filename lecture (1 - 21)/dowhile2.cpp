//using cin multiple times in loop and using break statement.

#include<iostream>
using namespace std;

int main(){
   int n;
   do{
    cout<<"Enter your number : ";
    cin>>n;
    if(n%10==0){
        break;
    }
    cout<<"You entered the number : "<<n<<endl;

   }while(true);
   cout<<"You entered multiple of 10."<<endl;
   return 0;
}