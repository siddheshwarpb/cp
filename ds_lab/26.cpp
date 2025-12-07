#include <bits/stdc++.h>
using namespace std;

#define MAX 100

class Stack {
    char arr[MAX];
    int top;

public:
    Stack() {
        top = -1;
    }

    void push(char val) {
        if (top == MAX - 1) {
            cout << "Stack overflow.\n";
        } else {
            arr[++top] = val;
             
        }
    }

    void pop() {
        if (top == -1) {
            cout << "Stack underflow.\n";
        } else {
            arr[top--];
        }
    }

    void display() {
        if (top == -1) {
            cout << "Stack is empty.\n";
        } else {
            
            for (int i = top; i >= 0; i--)
                cout << arr[i] << " ";
            cout << endl;
        }
    }
};

int main() {
    Stack s;
    string str;

    cout << "Enter a string: ";
    getline(cin, str);

        for (char ch : str)
        s.push(ch);

    s.display();

    return 0;
}
