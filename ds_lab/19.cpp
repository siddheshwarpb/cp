#include <iostream>
#include <fstream>
#include <map>
#include <string>
using namespace std;

int main() {
    ifstream file("input.txt");
    if (!file) {
        cout << "File not found" << endl;
        return 1;
    }

    map<string, int> wordCount;
    string word;

    while (file >> word) {
        wordCount[word]++;
    }

    file.close();

    for (auto &p : wordCount) {
        cout << p.first << " : " << p.second << endl;
    }

    return 0;
}
