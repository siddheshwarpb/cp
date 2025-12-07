//using ternary operator

#include<iostream>
using namespace std;

int main(){
   string Eligibility;
   int age;
   cout<<"Enter your age :";
   cin>>age;

   Eligibility= age>18 ? "Eligbile":"Not Eligible";
cout<<"You are "<<Eligibility<<"."<<endl;
   return 0; 
   }