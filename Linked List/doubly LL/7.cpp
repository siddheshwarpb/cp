//Insert a New node in front of the given element in the doubly linke list:

#include<bits/stdc++.h>
using namespace std;

class Node{
    public:
    int data;
    Node* next;
    Node* back;

    public:
    Node(int data1 , Node* next1 , Node* back1){
        data = data1;
        next = next1;
        back = back1;
    }

    Node(int data1){
        data = data1;
        next = nullptr;
        back = nullptr;
    }
};

void print(Node*head){
    while(head != nullptr){
        cout<<head->data<<" ";
        head = head -> next ;
    }
    cout<<endl;
}

Node* convert2DLL(vector<int> &arr){
    Node* head = new Node(arr[0]);
    Node* prev = head;

    for(int i=1 ; i<arr.size() ; i++){
        Node*temp = new Node(arr[i],nullptr , prev);
        prev -> next = temp;
        prev = temp;
    }
    return head;
}

void insertBeforeNode(Node* node , int val){
    Node* prev = node -> back;
    Node* newNode = new Node(val , node , prev);

    prev->next = newNode;
    node -> back = newNode;
}

int main(){
    vector<int> arr = {4,5,6,8,3,2,1};
    Node* head = convert2DLL(arr);
    
    insertBeforeNode(head->next-> next -> next , 20);
    print(head);

}

