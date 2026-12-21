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

    int lvl=0;

    vector<vector<int>> out {};

    void drill(TreeNode* root){
        if (root==nullptr) return;
        lvl++;
        drill(root->left);
        drill(root->right);
        while(out.size()<lvl+1){
            out.push_back({});
        }
        out[lvl].push_back(root->val);
        lvl--;
        return;
    }

    vector<vector<int>> levelOrder(TreeNode* root) {
        drill(root);
        if(out.size()>1){
            out.erase(out.begin());
        }
        return out;
    }
};
