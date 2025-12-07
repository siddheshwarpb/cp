//Deleting the Kth element of the doubly linke list:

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

Node*deleteKth(Node* head , int k){
    if(head == nullptr ||head->next == nullptr) return NULL;
    
    Node* temp = head;
    if(k==1){
        head = head -> next;
        head ->back = nullptr;
        temp ->next = nullptr;
        delete temp;
        return head;
    }
    while(k--){
        if(k==0){
            Node* prev = temp -> back;
            Node* succesive = temp -> next;
            prev -> next = succesive;
            succesive -> back = prev;
            temp -> next = nullptr;
            temp -> back = nullptr;
            delete temp;
            break;
        }
        temp = temp -> next;
    }

    
    return head;
}

int main(){
    vector<int> arr = {4,5,6,8,3,2,1};
    Node* head = convert2DLL(arr);
    int n;
    cin>>n;
    head = deleteKth(head , n);
    print(head);

}

