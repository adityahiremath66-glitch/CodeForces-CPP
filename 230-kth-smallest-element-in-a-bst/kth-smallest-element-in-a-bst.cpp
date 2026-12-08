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
    int order = 1;
    int kthSmallest(TreeNode* root, int k) {
        if(root == NULL){
            return -1;
        }
        int lft = kthSmallest(root->left,k);
        if(lft != -1) return lft;
        if(order == k){
            return root->val;
        }
        order++;
        int rt = kthSmallest(root->right,k);
        if(rt != -1) return rt;
            return -1;
    }
};