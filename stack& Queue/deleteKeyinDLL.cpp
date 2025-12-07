/*
Definition of doubly linked list:
struct ListNode
{
    int val;
    ListNode *next;
    ListNode *prev;
    ListNode()
    {
        val = 0;
        next = NULL;
        prev = NULL;
    }
    ListNode(int data1)
    {
        val = data1;
        next = NULL;
        prev = NULL;
    }
    ListNode(int data1, ListNode *next1, ListNode *prev1)
    {
        val = data1;
        next = next1;
        prev = prev1;
    }
};
*/

class Solution {
public:
    ListNode * deleteAllOccurrences(ListNode* head, int target) {
        ListNode* temp = head;
        while(temp!=NULL){
            if(temp->val == target){
                ListNode* front = temp->next;

                if(temp->prev!=NULL){
                    temp->prev->next = front;
                }
                else head = front;

                if(front!= NULL)
                    front->prev = temp ->prev;

                delete temp;

                temp = front;
            }
            else{
                temp = temp->next;
            }

        }
        return head;
    }
};

