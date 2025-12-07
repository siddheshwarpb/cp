//sentence difficulty question //

#include<iostream>
#include<bits/stdc++.h>

using namespace std;

bool isVowel(char ch){
    ch = tolower(ch);
    return ch== 'a' || ch == 'e' || ch == 'i' || ch=='o' || ch=='u';
}

int main(){
    string sentence ;
    cout<<"Write your sentence: ";
    getline(cin,sentence);

    stringstream ss(sentence);
    string word ;
    int wordCount=0;


    int vowelCount =0  , consonantCount =0 , cConsonants =0 , difficultWords =0 ;

 while (ss >> word) {
    int vowelCount = 0;        
    int consonantCount = 0;     
    int cConsonants = 0;
    int maxConsec = 0;

    for (char ch : word) {
        if (isalpha(ch)) {
            ch = tolower(ch);
            if (isVowel(ch)) {
                vowelCount++;
                cConsonants = 0;
            } else {
                consonantCount++;
                cConsonants++;
                maxConsec = max(maxConsec, cConsonants);
            }
        }
    }

    if (maxConsec >= 4 || consonantCount > vowelCount) {
        difficultWords++;  
    }
}


int easyWords = wordCount - difficultWords ;
int difficulty = (5*(difficultWords)) + (3*(easyWords)) ;

cout<<"Difficulty of Sentence: "<<difficulty<<endl;
cout<<difficultWords;
    return 0;
}
