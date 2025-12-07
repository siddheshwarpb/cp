#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
};

Node* head = nullptr;

void insertEnd(int value) {
    Node* newNode = new Node{value, nullptr};
    if (!head) {
        head = newNode;
        return;
    }
    Node* temp = head;
    while (temp->next)
        temp = temp->next;
    temp->next = newNode;
}

bool searchRecursive(Node* current, int key) {
    if (!current) return false;
    if (current->data == key) return true;
    return searchRecursive(current->next, key);
}

int main() {
    int n, val, key;
    cin >> n;
    for (int i = 0; i < n; i++) {
        cin >> val;
        insertEnd(val);
    }
    cin >> key;

    if (searchRecursive(head, key))
        cout << "Found" << endl;
    else
        cout << "Not Found" << endl;

    return 0;
}
