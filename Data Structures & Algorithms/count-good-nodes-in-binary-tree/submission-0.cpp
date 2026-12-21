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
    int gc=0;

    void drill(TreeNode* root, int maxsf){
        if(root==nullptr) return;
        int nowmax=std::max(maxsf, root->val);
        if(root->val >= maxsf){
            gc++;
        }
        drill(root->left, nowmax);
        drill(root->right, nowmax);
        return;
    }
    int goodNodes(TreeNode* root) {
        drill(root, root->val);
        return gc;
    }
};
