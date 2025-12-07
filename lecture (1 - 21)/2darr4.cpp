#include<iostream>
#include<bits/stdc++.h>

using namespace std;

void toupper(char word[], int n){
    for(int i=0 ; i<n ;i++){
        char ch = word[i];
        if(ch>='A' && ch<='Z'){
            continue;
        }
        else{
            word[i]=ch - 'a' + 'A';
        }
    }
}

int main(){
    // string original ;
    // getline(cin , original);
    
    // string uppercased;

    // for(char c : original) {
  
    //         uppercased += toupper(c);
     
    // }
    // cout<<"Upper cased sentence: "<<uppercased;

    char word[] = "AppLe";
    toupper(word , strlen(word));
    cout<<word;

    return 0;

}