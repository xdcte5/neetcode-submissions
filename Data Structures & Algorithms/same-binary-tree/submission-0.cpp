/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */

class Solution {
public:
    bool final=true;
    void compare(TreeNode* p, TreeNode* q){
        if(p==nullptr && q==nullptr){return;}
        if(p==nullptr || q==nullptr){final=false; return;}
        if(p->val != q->val){final=false; return;}
        if(p!=nullptr && q!=nullptr){
            compare(p->left, q->left);
            compare(p->right, q->right);
        }
    }
    bool isSameTree(TreeNode* p, TreeNode* q) {
        compare(p, q);
        return final;
    }
};
