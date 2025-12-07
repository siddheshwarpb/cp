//Insert at the tail of LL

#include <bits/stdc++.h>
using namespace std;    

struct Node{
    int data;
    Node* next;

    Node(int data1 , Node* next1){
        data = data1;
        next = next1;
    }

    Node(int data1){
        data = data1;
        next = nullptr;
    }
};

Node* convert2LL(vector<int> &arr){
    Node* head = new Node(arr[0]);
    Node* mover = head;

    for(int i=1 ; i<arr.size() ; i++){
        Node* temp =  new Node(arr[i]);
        mover->next = temp;
        mover = temp;
        }
        return head;
}
void printLL(Node* head){
    while(head != nullptr){
        cout<<head->data<<" ";
        head = head -> next ;
    }
    cout<<endl;
}

Node* insertTail(Node* head , int value){
    Node* temp = head;
    if(head == nullptr) {
        Node* head = new Node(value);
        return head;
    }
    while(temp->next !=nullptr){
        temp = temp -> next;
    }

    Node* newNode = new Node(value);
    temp->next = newNode;


    return head;
}

int main(){
    vector<int> arr = {4,5,6,8,3,2,1};
    Node* head = convert2LL(arr);
    head = insertTail(head , 10);
    printLL(head);
}
 