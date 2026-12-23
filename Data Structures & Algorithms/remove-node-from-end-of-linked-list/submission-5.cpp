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
    int d=0;
    int h=0;
    ListNode* toDel;

    bool base=false;
    ListNode* baseret;

    void removal(ListNode* head, int n){
        if(base) return;
        if(head==nullptr) return;
        h++;
        removal(head->next, n);
        d++;
        if(d==n){
            toDel=head;
            if(h==1){
                base=true;
                ListNode* newh=head->next;
                head->next==nullptr;
                baseret=newh;
            }
        }
        if(d==n+1){
            head->next=toDel->next;
            toDel->next=nullptr;
        }
        h--;
        return;
    }


    ListNode* removeNthFromEnd(ListNode* head, int n) {
        removal(head, n);
        if(base){
            return baseret;
        }
        return head;
    }
};
