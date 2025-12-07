//Traversing in the linked list and searching in LL

#include <bits/stdc++.h>
using namespace std;

struct Node {
    int data;
    Node* next;

    // Constructor with both data and next
    Node(int data1, Node* next1) {
        data = data1;
        next = next1;
    }

    // Constructor with only data
    Node(int data1) {
        data = data1;
        next = nullptr;
    }
};

Node* convert2LL(vector<int> &arr) {
    Node* head = new Node(arr[0]);
    Node* mover = head;

    for (int i = 1; i < arr.size(); i++) {
        Node* temp = new Node(arr[i]);
        mover->next = temp;
        mover = temp;
    }
    return head;
}

int lengthOfLL(Node* head) {
    int count = 0;
    Node* temp = head;
    while (temp != nullptr) {
        count++;
        temp = temp->next;
    }
    return count;
}

int checkIfPresent( Node* head , int key){
    Node* temp = head;
    while (temp){
        if(temp->data == key) return 1;
        temp = temp->next;
    }
    return 0;
    
}
int main() {
    vector<int> arr = {4, 5, 6, 8, 3, 2, 1};
    Node* head = convert2LL(arr);
    cout<<checkIfPresent( head ,10)<<endl;

    return 0;
}
