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
        newNode->next = head;
        return;
    }
    Node* temp = head;
    while (temp->next != head)
        temp = temp->next;
    temp->next = newNode;
    newNode->next = head;
}

void display() {
    if (!head) {
        cout << "List is empty\n";
        return;
    }
    Node* temp = head;
    do {
        cout << temp->data << " ";
        temp = temp->next;
    } while (temp != head);
    cout << endl;
}

void deleteEvenPositions() {
    if (!head || head->next == head) return;
    Node* curr = head;
    Node* prev = nullptr;
    int pos = 1;
    do {
        if (pos % 2 == 0) {
            prev->next = curr->next;
            delete curr;
            curr = prev->next;
        } else {
            prev = curr;
            curr = curr->next;
        }
        pos++;
    } while (curr != head);
    if ((pos - 1) % 2 == 0) {
        prev->next = head->next;
        delete head;
        head = prev->next;
    }
}

int main() {
    int n, value;
    cin >> n;
    for (int i = 0; i < n; i++) {
        cin >> value;
        insertEnd(value);
    }
    deleteEvenPositions();
    display();
    return 0;
}
