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
    int search(vector<int>& in,int st,int end,int val){
        for(int i=st; i<=end; i++){
            if(in[i] == val){
                return i;
            }
        }
        return -1;
    }
    TreeNode* helper(vector<int>& in, vector<int>& post,int& postidx,int st,int end){
        if(st > end) return NULL;
        
        int idx = search(in,st,end,post[postidx]);
        TreeNode* root = new TreeNode(in[idx]);
        
        postidx--;
        root->right = helper(in,post,postidx,idx+1,end);
        root->left = helper(in,post,postidx,st,idx-1);
        return root;
    }
    TreeNode* buildTree(vector<int>& in, vector<int>& post) {
    int postidx = post.size()-1;
        return helper(in ,post ,postidx ,0 ,in.size()-1);
    }
};