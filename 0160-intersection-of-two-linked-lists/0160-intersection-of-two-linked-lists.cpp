/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode(int x) : val(x), next(NULL) {}
 * };
 */
class Solution {
public:
    ListNode *getIntersectionNode(ListNode *headA, ListNode *headB) {
       unordered_set<ListNode*> st;
        ListNode* ans;
        // travrsing 1st ll
        ListNode* temp1 = headA;
        while(temp1!=NULL){
           st.insert(temp1);
            temp1=temp1->next;
        }
        ListNode* temp2 = headB;
        while(temp2!=NULL){
            
            if(st.count(temp2)==1){
               return  temp2;
            }
            else{
              st.insert(temp2);
            }
            temp2=temp2->next;
        }
        return NULL;
        

    }
};