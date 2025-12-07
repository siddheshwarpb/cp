/*
Definition of singly linked list:
struct ListNode
{
    int val;
    ListNode *next;
    ListNode()
    {
        val = 0;
        next = NULL;
    }
    ListNode(int data1)
    {
        val = data1;
        next = NULL;
    }
    ListNode(int data1, ListNode *next1)
    {
        val = data1;
        next = next1;
    }
};
*/

class Solution {
public:
    ListNode* oddEvenList(ListNode* head) {

        if(head==NULL || head->next == NULL) return head;
        vector<int>arr;
        ListNode* temp=head;

        while(temp!=NULL && temp->next!=NULL){
            arr.push_back(temp->val);
            temp = temp->next->next;
        }
        if(temp!=NULL) arr.push_back(temp->data);

        temp = head->next;
        while(temp!=NULL && temp->next!=NULL){
            arr.push_back(temp->val);
            temp = temp->next->next;
        }
        if(temp!=NULL) arr.push_back(temp->data);

        int i=0;
        temp = head;

        while(temp!=NULL){
            temp->data= arr[i];
            i++;
            temp = temp-> next;
        }
        return head;
    }
};