//Deleting the given element form the doubly linke list:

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

Node*deleteGivenVal(Node* head , int val){
    if(head == nullptr) return nullptr;

    Node* temp = head;
    //case1 : deleting the head 
    if(head->data == val){
        head = head-> next ;
        if(head !=nullptr) head->back = nullptr;
        delete temp;
        return head;
    }

    //case2: other cases:
    if(temp!= nullptr && temp->data != val){
        temp = temp -> next;
    }
    if(temp == nullptr) return head;
    Node* prev = temp->back;
    Node* front = temp->next;

    if(prev!=nullptr) pre-> next = front;
    if(front != nullptr) front->back = prev;
    
    delete temp;
    return head;
}

int main(){
    vector<int> arr = {4,5,6,8,3,2,1};
    Node* head = convert2DLL(arr);
    int n;
    cin>>n;
    head = deleteGivenVal(head , n);
    print(head);

}

