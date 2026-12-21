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
    int trigger=0;
    bool stop=false;
    bool same=false;

    bool compare(TreeNode* root, TreeNode* subRoot){
        if(root==nullptr && subRoot==nullptr){return true;}
        if(root==nullptr || subRoot==nullptr){return false;}
        if(root->val != subRoot->val){
            return false;
        }
        bool l = compare(root->left, subRoot->left);
        bool r = compare(root->right, subRoot->right);
        return l&&r;
    }

    TreeNode* drill(TreeNode* root, TreeNode* subRoot){
        if(stop) return root;
        if(root==nullptr){return root;}
        if(root->val == trigger){
            if(compare(root, subRoot)){
                stop=true;
                same=true;
            }
        }
        drill(root->left, subRoot);
        drill(root->right, subRoot);
        return root;
    }

    bool isSubtree(TreeNode* root, TreeNode* subRoot) {
        trigger=subRoot->val;
        drill(root, subRoot);
        return same;
    }
};
