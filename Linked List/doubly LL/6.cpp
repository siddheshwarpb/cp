//INsert a New node at the head of the doubly linke list:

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

Node* insertHead(Node* head ,int val){
    Node* temp= new Node(val , head , nullptr);
    head -> back = temp;
    temp->next = head;
    temp -> back = nullptr;
    head = temp;
    return head;
}


int main(){
    vector<int> arr = {4,5,6,8,3,2,1};
    Node* head = convert2DLL(arr);
    int n;
    cin>>n;
    
    print(head);

}

