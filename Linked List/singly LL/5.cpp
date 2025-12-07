//deletion of LL at the perticular value
 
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

Node* removeValue (Node* head , int value){
    if(head == nullptr) return head;
    if(value == head->data) {
        Node* temp = head;
        head = head->next;
        delete temp;
        return head;
    }
    Node* temp = head;
    Node* prev = nullptr;

    while(temp != nullptr){
        if(temp->data == value){
            prev->next = prev->next -> next;
            delete temp->next;
            break;
        }
        prev = temp;
        temp = temp ->next;
    }
    return head;
}

int main(){
    vector<int> arr = {4,5,6,8,3,2,1};
    Node* head = convert2LL(arr);
    head = removeValue(head , 4);
    printLL(head);
}
 