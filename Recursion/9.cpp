// Rmove duplicates in the string : (without using ith idx)

#include<bits/stdc++.h>
using namespace std;

void rmvDuplicates(string str , string ans ,int map[26]){

    if(str.size()==0){
        cout<<"Ans : "<<ans<<endl;
        return;
    }
    int n = str.size();
    char ch = str[n-1];
    int mapIdx = (int)(str[n-1] - 'a'); 

    str = str.substr(0 , n-1);

    if(map[mapIdx] == true){
        rmvDuplicates(str , ans  , map);
    }
    else{
        map[mapIdx]=true;
        rmvDuplicates(str, ch+ans , map);
    }
    
}

int main(){
    string str;
    getline(cin , str);
    string ans = "";
    int map[26] = {false};

    rmvDuplicates(str , ans , map );
    return 0;
}
