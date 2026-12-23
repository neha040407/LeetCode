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
        ListNode *temp1, *temp2;
        temp1 = headA;
        temp2 = headB;
        int change1 = 0 , change2 = 0;

        while(temp1 != temp2){
            if(temp1 -> next == NULL){
                temp1 = headB;
                change1 = 1;
            }
            else{
                temp1 = temp1 -> next;
            }

            if(temp2 -> next == NULL){
                temp2 = headA;
                change2 = 1;
            }
            else{
                temp2 = temp2 -> next;
            }

            if(temp1 == temp2){
                break;
            }

            if((change2 = 1 && temp1 -> next == NULL) && (change1 = 1 && temp2 -> next == NULL)){
                return NULL;
            }
        }

        return temp1;
    }
};