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
    unordered_map<int,int>freq;// SC : O(N)
    int maxfreq = 0;

    // for N nodes Space complexity for recursion stack is O(N)
    int dfs(TreeNode* root){// TC : O(N)
        if(root == NULL){
            return 0;
        }
        int leftSum = dfs(root->left);
        int rightSum = dfs(root->right);

        int sum = root->val + leftSum + rightSum;

        freq[sum]++;// TC : O(1) Average
        maxfreq = max(maxfreq,freq[sum]);

        return sum;
    }
    
    vector<int> findFrequentTreeSum(TreeNode* root) {
        dfs(root);// TC : O(N)
        vector<int>ans;

        for(auto x : freq){// TC : O(N)
            if(x.second == maxfreq){
                ans.push_back(x.first);
            }
        }

        return ans;
    }
};