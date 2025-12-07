      
      //my apparoach: brute force//
      // unordered_map<ListNode* , int>freq;  // can not use the int for pointer//
            // ListNode* temp = head;
            // while(temp!=NULL){
            //     freq[temp]++;
            //     if(freq[temp]==2){
            //         return temp;
            //     }
            //     temp = temp->next;
            // }
            // return NULL;    

            //brute force(2)//
class Solution {
public:
    ListNode* findStartingPoint(ListNode* head) {
        unordered_set<ListNode*> visited;
        ListNode* temp = head;

        while (temp != NULL) {
            if (visited.find(temp) != visited.end())
                return temp;
            visited.insert(temp);
            temp = temp->next;
        }

        return NULL;
    }
};
