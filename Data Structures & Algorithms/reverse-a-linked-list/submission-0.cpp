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

    ListNode* rL(ListNode* head, ListNode* tp){
        if(head==nullptr){
            return tp;
        }
        ListNode* next = head->next;
        head->next=tp;
        return rL(next, head);
    }

    ListNode* reverseList(ListNode* head) {
        return rL(head, nullptr);
    }
};
