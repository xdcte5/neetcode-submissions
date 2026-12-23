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
    bool hasCycle(ListNode* head) {
        ListNode* s = head;
        ListNode* f = head;

        while(true){
            if(f==nullptr){
                return false;
            }else if(f->next==nullptr){
                return false;
            }else if(f->next->next==nullptr){
                return false;
            }
            if(s->next==nullptr){
                return false;
            }
            s=s->next;
            f=f->next->next;
            if(s==f){
                return true;
            }
        }
        return true;
    }

};
