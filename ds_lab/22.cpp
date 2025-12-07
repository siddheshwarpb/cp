#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
};

Node* head1 = nullptr;
Node* head2 = nullptr;

void insertEnd(Node*& head, int value) {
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

void display(Node* head) {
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

Node* mergeSortedCircular(Node* head1, Node* head2) {
    if (!head1) return head2;
    if (!head2) return head1;

    // Break circular nature for merging
    Node* last1 = head1;
    while (last1->next != head1) last1 = last1->next;
    last1->next = nullptr;

    Node* last2 = head2;
    while (last2->next != head2) last2 = last2->next;
    last2->next = nullptr;

    Node* mergedHead = nullptr;
    Node* tail = nullptr;

    Node* a = head1;
    Node* b = head2;

    while (a && b) {
        Node* nextNode = nullptr;
        if (a->data <= b->data) {
            nextNode = a;
            a = a->next;
        } else {
            nextNode = b;
            b = b->next;
        }
        if (!mergedHead) {
            mergedHead = nextNode;
            tail = mergedHead;
        } else {
            tail->next = nextNode;
            tail = tail->next;
        }
    }

    if (a) tail->next = a;
    if (b) tail->next = b;

    while (tail->next) tail = tail->next;
    tail->next = mergedHead;

    return mergedHead;
}

int main() {
    int n1, n2, val;
    cin >> n1;
    for (int i = 0; i < n1; i++) {
        cin >> val;
        insertEnd(head1, val);
    }
    cin >> n2;
    for (int i = 0; i < n2; i++) {
        cin >> val;
        insertEnd(head2, val);
    }

    Node* merged = mergeSortedCircular(head1, head2);
    display(merged);

    return 0;
}
