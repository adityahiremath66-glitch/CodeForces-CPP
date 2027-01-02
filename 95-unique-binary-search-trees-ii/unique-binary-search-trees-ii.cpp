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
    vector<TreeNode*> buildTree(int st,int end){
        if(st > end) return {NULL};
        if(st == end) return {new TreeNode(st)};

    vector<TreeNode*> res;
        for(int i=st; i<=end; i++){
            vector<TreeNode*> left_bsts = buildTree(st,i-1);
            vector<TreeNode*> right_bsts = buildTree(i+1,end);

            for(TreeNode* left : left_bsts){
                for(TreeNode* right : right_bsts){
                    TreeNode* root = new TreeNode(i);
                    root->left = left;
                    root->right = right;
                    res.push_back(root);
                }
            }
        }
        return res;
    }

    vector<TreeNode*> generateTrees(int n) {
        return buildTree(1,n);
    }
};