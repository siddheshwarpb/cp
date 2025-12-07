//Insert at the Kth position of LL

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

Node* insertK(Node* head , int value , int k){
    Node* temp = head;
    Node* newNode = new Node(value);
    if(k == 1) {
        newNode->next = head;
        head = newNode;
        return head;
    }
    int cnt = 0;
    while(temp != nullptr){
        cnt++;
        if(cnt == k-1){
            newNode->next = temp->next;
            temp->next = newNode;
        }
        temp = temp->next;
    }

    return head;
}

int main(){
    vector<int> arr = {4,5,6,8,3,2,1};
    Node* head = convert2LL(arr);
    head = insertK(head , 10 , 3);
    printLL(head);
}
 