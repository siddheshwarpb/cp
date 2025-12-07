class Solution {
public:
    ListNode* addTwoNumbers(ListNode* l1, ListNode* l2) {

        ListNode* dummyNode = new Node(-1);
        ListNode* curr = dummyNode;
        ListNode* temp1 = l1;
        ListNode* temp1 = l2;

        int carry =0 ;

        while(temp1!= NULL || temp2!=NULL){
            int sum = carry;
            if(temp1) sum= sum+(temp1->data);
            if(temp2) sum= sum+(temp2->data);
            
            ListNode* newNode = new Node(sum%10);
            carry = sum/10 ;
            curr->next = newNode;
            curr = curr->next;

            if(t1) t1 = t1 -> next;
            if(t2) t2 = t2 -> next;
        }

            if(carry){
                ListNode* newNode = new Node(carry);
                curr->next = newNode;
        }
        return dummyNode-> next;
    }
};