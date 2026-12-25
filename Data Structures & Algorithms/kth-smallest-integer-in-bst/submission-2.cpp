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

    int ret;    
    int nth=0;
    int kto;
    bool abort=false;

    void goLeft(TreeNode* root){
        if(abort) return;
        if(root==nullptr) return;
        
        goLeft(root->left);
        nth++;
        if(nth==kto){
            ret=root->val;
            abort=true;
        }
        goRight(root->right);
        return;
    }

    void goRight(TreeNode* root){
        if(abort) return;
        if(root==nullptr) return;
        
        goLeft(root->left);
        nth++;
        if(nth==kto){
            ret=root->val;
            abort=true;
        }
        goRight(root->right);
        return;
    }


    int kthSmallest(TreeNode* root, int k) {
        kto=k;
        goLeft(root->left);
        if(!abort){
            nth++;
            if(nth==kto){
                return root->val;
            }
            goRight(root->right);
        }
        
        return ret;
    }
};
