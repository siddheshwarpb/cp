//Deleting the head of the doubly linke list:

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

Node*deleteHead(Node* head){
    if(head == nullptr ||head->next == nullptr) return NULL;
    Node* prev = head;
    head = head -> next;

    head-> back = nullptr;
    prev ->next = nullptr;

    delete prev;
    return head;
}

int main(){
    vector<int> arr = {4,5,6,8,3,2,1};
    Node* head = convert2DLL(arr);
    head = deleteHead(head);
    print(head);

}



#include <bits/stdc++.h>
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

void print(Node* head){
    while(head!= nullptr){
        cout<<head->data<<" ";
        head = head -> next ;
    }
}

void convert2DLL(vector<int> &arr){
    Node* head = new Node(arr[0]);
    Node* prev = head;
    
    for(int i=1 ; i<arr.size() ; i++){
        Node* temp = new Node(arr[i], nullptr , prev);
        prev -> next = temp;
        prev = temp;
    }
}

void deleteHead(Node* head){
    if(head ==  nullptr || head -> next == nullptr) return head;
    Node* temp = head;
    head = head -> next;
    head -> back = nullptr;
    temp -> next = nullptr;

    delete temp;
    return head;
}

void deleteTail(Node* head){
    if(head == nullptr || head -> next == nullptr) return head;
    Node* curr = head;
    while(curr -> next -> next != nullptr){
        curr = curr -> next;
    }
    Node* temp = curr -> next;
    curr -> next = nullptr;
    temp -> back = nullptr;

    delete temp;
    return head;
}

void deleteAtPos(Node* head , int pos){
    if(head == nullptr || head -> next == nullptr) return head;
    if(pos == 0) return deleteHead(head);

    Node* curr = head;
    for(int i=0 ; i<pos-1 && curr != nullptr ; i++){
        curr = curr -> next;
    }

    if(curr == nullptr || curr -> next == nullptr) return head;

    Node* temp = curr -> next;
    curr -> next = temp -> next;

    if(temp -> next != nullptr){
        temp -> next -> back = curr;
    }
    temp -> next = nullptr;
    temp -> back = nullptr;

    delete temp;
    return head;
}

