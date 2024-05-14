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
        int sizeA=0,sizeB=0;
        ListNode* temp1=headA;
        while(temp1!=nullptr){
            sizeA++;
            temp1=temp1->next;
        }
        ListNode* temp2=headB;
        while(temp2!=nullptr){
            sizeB++;
            temp2=temp2->next;
        }
        temp1=headA;
        temp2=headB;
        if(sizeA>sizeB){
            while(sizeA!=sizeB){
                temp1=temp1->next;
                sizeA--;
            }
        }
        if(sizeA<sizeB){
            while(sizeA!=sizeB){
                temp2=temp2->next;
                sizeB--;
            }
        }
        ListNode* ans=new ListNode();
        if(sizeA==sizeB){
            while(temp1!=nullptr){
                if(temp1->next==temp2->next && temp1->val==temp2->val && temp1==temp2) return temp1;
                temp1=temp1->next;
                temp2=temp2->next;
            }
        }
        return NULL;
    }
};
