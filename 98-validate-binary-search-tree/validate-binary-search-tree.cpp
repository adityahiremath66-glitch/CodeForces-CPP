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
    bool helper(TreeNode*  root,TreeNode* mn,TreeNode* mx){
        if(root == NULL){
            return 1;
        }
            if(mn && root->val <= mn->val){
                return 0;
            }
            if(mx && root->val >= mx->val){
                return 0;
            }
        return helper(root->left,mn,root) && helper(root->right,root,mx);
    }
    bool isValidBST(TreeNode* root) {
        return helper(root,NULL,NULL);
    }
};