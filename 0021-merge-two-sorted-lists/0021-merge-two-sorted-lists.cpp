/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode() : val(0), next(nullptr) {}
 *     ListNode(int x) : val(x), next(nullptr) {}
 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
 * };
 */
class Solution {
public:
    ListNode* mergeTwoLists(ListNode* list1, ListNode* list2) {
        if(list1 == NULL && list2 == NULL){
            return NULL;
        }
        else if(list1 == NULL){
            return list2;
        }
        else if(list2 == NULL){
            return list1;
        }

        ListNode *head, *nextNode;
        ListNode* temp1 = list1;
        ListNode* temp2 = list2;

        if(list1 -> val <= list2 -> val){
            head = list1;
        }
        else{
            head = list2;
        }

        while(temp1 != NULL && temp2 != NULL){
            if(temp1 -> val <= temp2 -> val){
                nextNode = temp1 -> next;
                while(nextNode != NULL && nextNode -> val <= temp2 -> val){
                    nextNode = nextNode -> next;
                    temp1 = temp1 ->  next;
                }
                temp1 -> next = temp2;
                temp1 = nextNode;
            }
            else{
                nextNode = temp2 -> next;
                while(nextNode != NULL && nextNode -> val <= temp1 -> val){
                    nextNode = nextNode -> next;
                    temp2 = temp2 ->  next;
                }
                temp2 -> next = temp1;
                temp2 = nextNode;
            }
        }

        return head;
    }
};