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
        ListNode *sortList(ListNode *head) {
            int count0 =0 , count1=0 ; 
            ListNode* temp = head;

            while(temp!= NULL){
                if(temp->val==0)count0++;
                else if(temp->val==1)count1++;
                temp = temp->next;
            }
            temp = head;
            while(temp!=NULL){
                if(count0>0){
                    temp->val = 0;
                    count0--;
                    temp = temp->next;
                }
                else if(count1>0){
                    temp->val = 1;
                    count1--;
                    temp = temp->next;
                }
                else{
                    temp->val = 2;
                    temp = temp->next;
                }
                
            }
            return head;
        }
    };