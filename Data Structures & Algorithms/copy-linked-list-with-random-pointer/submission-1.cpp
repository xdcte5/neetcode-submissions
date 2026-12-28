/*
// Definition for a Node.
class Node {
public:
    int val;
    Node* next;
    Node* random;
    
    Node(int _val) {
        val = _val;
        next = NULL;
        random = NULL;
    }
};
*/

class Solution {
public:
    
    void genesis(Node* head, Node* newHead, vector<Node*>& oglist){
        if(head->next){
            Node* nextog = head->next;
            newHead->val = head->val;
            head->next=newHead;
            Node* nextup = new Node(0);
            newHead->next = nextup;
            oglist.push_back(head);
            genesis(nextog, nextup, oglist);
        }else{
            newHead->val=head->val;
            head->next=newHead;
            oglist.push_back(head);
            newHead->next=nullptr;
            return;
        }
        
    }

    void randomizer(vector<Node*> oglist, Node* newHead){
        for (Node* p : oglist){
            newHead->random = (p->random == nullptr) ? nullptr : p->random->next;
            newHead=newHead->next;
        }
    }

    Node* copyRandomList(Node* head) {
        if (!head) return nullptr;
        Node* newHead = new Node(0);
        Node* storenew = newHead;
        vector<Node*> oglist;
        genesis(head, newHead, oglist);
        newHead=storenew;
        randomizer(oglist, newHead);
        return storenew;
    }
};
