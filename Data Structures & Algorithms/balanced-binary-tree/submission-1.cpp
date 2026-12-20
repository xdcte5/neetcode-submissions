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
    int height(TreeNode* root){
        if(root==nullptr) return 0;
        int l=height(root->left);
        int r=height(root->right);
        int diff=l-r;
        diff= (diff<0 ? -diff : diff);
        if (diff>1){
            final=false;
        }
        return 1+std::max(l, r);
    }

    bool isBalanced(TreeNode* root) {
        height(root);
        return final;
    }
};
