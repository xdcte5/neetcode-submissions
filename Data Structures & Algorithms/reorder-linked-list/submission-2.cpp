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
    ListNode* ret;
    ListNode* originalHead;
    bool abort=false;

    void findEnd(ListNode* head){
        if (head==nullptr) return;
        findEnd(head->next);
        if(abort) return;
        wire(originalHead, head);
    }

    void wire(ListNode*& oH, ListNode* end){
        ListNode* n = oH->next;
        oH->next=end;
        if(n==end || oH==end){
            abort=true;
            end->next=nullptr;
            return;
        }
        end->next=n;
        oH=n;
    }


    void reorderList(ListNode* head) {
        originalHead=head;
        findEnd(head);
    }
};
