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
    bool hasCycle(ListNode *head) {
        unordered_map<ListNode* , int>freq;  // can not use the int for pointer//
        ListNode* temp = head;
        while(temp!=NULL){
            freq[temp]++;
            if(freq[temp]==2){
                return true;
            }
            temp = temp->next;
        }
        return false;       
    }
};