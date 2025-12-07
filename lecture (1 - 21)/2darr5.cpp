#include<iostream>
#include<bits/stdc++.h>

using namespace std;

void reverseWord(vector <char>word , int n){
    int start=0 , end = n-1 ;

    while(start < end){
        swap(word[start] , word[end]);
        start++;
        end--;
    } 
    
    for(char c : word){
        cout<<c;
    }
}

int main(){
    string word;
    getline(cin , word);
    int n = word.length();

    // reverseWord(word , n);
    vector<char> charVector(word.begin(), word.end());

    reverseWord(charVector, n);


    return 0;
}