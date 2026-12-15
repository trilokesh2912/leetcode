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
ListNode* t = headA;
 ListNode* t1 = headB;
while(t != t1) {
 if(t == NULL) {
                t = headB;
            }
            else {
                t = t->next;
            }

            if(t1 == NULL) {
                t1 = headA;
            }
            else {
                t1 = t1->next;
            }
        }

        return t;
    }
};