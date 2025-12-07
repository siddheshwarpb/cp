#include <bits/stdc++.h>
using namespace std;

struct Node {
    int data;
    Node *left;
    Node *right;
};

class BinaryTree {
public:
    Node* createNode(int val) {
        Node* newNode = new Node();
        newNode->data = val;
        newNode->left = newNode->right = NULL;
        return newNode;
    }

    bool search(Node* root, int key) {
        if(root == NULL) return false;
        if(root->data == key) return true;
        return search(root->left, key) || search(root->right, key);
    }
};

int main() {
    BinaryTree tree;
    Node* root = tree.createNode(10);
    root->left = tree.createNode(5);
    root->right = tree.createNode(6);
    root->left->left = tree.createNode(9);

    int key; 
    cout << "Enter the key: ";
    cin >> key;
    cout << endl;

    if(tree.search(root, key)) {
        cout << "Yes the key " << key << " is found in the tree." << endl;
    } else {
        cout << "No the key " << key << " is not found in the tree." << endl;
    }
}
