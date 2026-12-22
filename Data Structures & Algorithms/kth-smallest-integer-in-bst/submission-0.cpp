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
    int v=0;
    int out;
    bool abort=false;

    void drillL(TreeNode* root, int k){
        if (abort) return;
        if (root==nullptr) return;
        drillL(root->left, k);
        v++;
        if(v==k){
            out=root->val;
            abort=true;
        }
        drillR(root->right, k);
        return;
    }
    void drillR(TreeNode* root, int k){
        if (abort) return;
        if (root==nullptr) return;
        v++;
        if(v==k){
            out=root->val;
            abort=true;
        }
        drillL(root->left, k);
        drillR(root->right, k);
        return;
    }


    int kthSmallest(TreeNode* root, int k) {
        drillL(root, k);
        return out;
    }
};
