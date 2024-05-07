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
    int carry=0;
    ListNode* temp=nullptr;
    ListNode* doubleIt(ListNode* head) {
        if(temp==nullptr) temp=head;
        if(head==nullptr) return nullptr;
        head->next=doubleIt(head->next);
        head->val=(head->val*2)+carry;
        carry=head->val/10;
        // if(head->value>9) carry=1;
        // else carry=0;
        head->val%=10;
        if(temp==head && carry){
            ListNode* newnode=new ListNode(1,head);
            head=newnode;
        }
        return head;
    }
};
