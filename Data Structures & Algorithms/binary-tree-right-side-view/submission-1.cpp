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
    int lvl=-1;
    int maxd=-1;
    vector<int> out;

    TreeNode* drill(TreeNode* root){
        if(root==nullptr) return root;
        lvl++;
        if (lvl>maxd){
            out.push_back(root->val);
            maxd=std::max(maxd, lvl);
        }
        drill(root->right);
        drill(root->left);
        lvl--;
        return root;
    }

    vector<int> rightSideView(TreeNode* root) {
        drill(root);
        return out;
    }
};
