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
    ListNode* addTwoNumbers(ListNode* l1, ListNode* l2) {
        ListNode* f=l1;
        ListNode* h=l2;
        int num=0;
        int v=0;
        int v1=0;
        int v2=0;
        int car=0;
        ListNode * n =new ListNode();
        ListNode * k =n;

        while(f!=NULL || h !=NULL || car !=0){
            if(f==NULL){
                 v1=0;
            }
            else{
                 v1=f->val;
            }
            if(h==NULL){
                 v2=0;
            }
            else{
                 v2=h->val;
            }
            num=v1+v2 +car;
            v=num%10;
            car=num/10;
            
            
            n->next=new ListNode(v);
            n=n->next;
            if(f!=NULL)f=f->next;
            if(h!=NULL)h=h->next;


            
        }
       
        return k->next;

    }
};