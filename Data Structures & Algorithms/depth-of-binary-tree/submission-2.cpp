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
    int maxd=0;
    void drill(TreeNode* root, int lvl){
        if(root==nullptr) return;
        lvl++;
        maxd=std::max(maxd, lvl);
        drill(root->left, lvl);
        drill(root->right, lvl);
        lvl--;
        return;
    }
    int maxDepth(TreeNode* root) {
        drill(root, 0);
        return maxd;
    }
};
