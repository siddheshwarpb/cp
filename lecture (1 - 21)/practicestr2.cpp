//int k question//

#include <iostream>
#include<bits/stdc++.h>

using namespace std;

bool isPangram(string sentence, int k) {
    vector<bool> seen(26, false);   

    for (char ch : sentence) {
        if (isalpha(ch)) {
            ch = tolower(ch);   
            seen[ch - 'a'] = true;
        }
    }

    int missing = 0;
    for (int i = 0; i < 26; i++) {
        if (!seen[i]) missing++;
    }

    return missing <= k;
}

int main() {
    string sentence;
    cout << "Type your sentence: ";
    getline(cin, sentence);

    int k;
    cout << "Enter value of k: ";
    cin >> k;

    if (isPangram(sentence, k))
        cout << 1 << endl;
    else
        cout << 0 << endl;

    return 0;
}