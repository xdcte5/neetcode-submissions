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

    ListNode* sentinel = new ListNode(0);

    void addwc(ListNode* l1, ListNode* l2, int carry, ListNode* s){
        if(carry == 0 && !l1 && !l2) {s->next==nullptr; return;}
        ListNode* newHead = new ListNode(0);
        s->next=newHead;
        int val1 = l1 ? l1->val : 0;
        int val2 = l2 ? l2->val : 0;
        int sum = val1 + val2 + carry;
        int newcarry = sum/10;
        int newval = sum%10;
        newHead->val=newval;
        if(l1 && l2){
            addwc(l1->next, l2->next, newcarry, newHead);
            return;
        }
        if(l1) {
            addwc(l1->next, nullptr, newcarry, newHead);
            return;
        }
        if(l2){
            addwc(nullptr, l2->next, newcarry, newHead);
            return;
        }
        return;
    }

    ListNode* addTwoNumbers(ListNode* l1, ListNode* l2) {
        addwc(l1, l2, 0, sentinel);
        return sentinel->next;
    }
};
