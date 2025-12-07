#include <bits/stdc++.h>
using namespace std;

class Book {
    string title, author;
    float price;

public:
    void input() {
        
        cout << "Enter Title: ";
        getline(cin, title);
        
        cout << "Enter Author: ";
        
        getline(cin, author); 
    
        cout << "Enter Price: ";
        cin >> price;

        cin.ignore(numeric_limits<streamsize>::max(), '\n');  // removes leftover newline
    }

    void display() {
        cout << title << "\t" << author << "\t" << price << endl;
    }
};

int main() {
    Book b[5];
    for (int i=0; i<5; i++) {
        cout << "\nEnter details of Book " << i+1 << ":\n";
        b[i].input();
    }
    cout << "\nTitle\tAuthor\tPrice\n";
    for (int i=0; i<5; i++) b[i].display();
    return 0;
}
