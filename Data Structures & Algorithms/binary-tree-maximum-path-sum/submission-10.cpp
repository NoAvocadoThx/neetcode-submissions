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
    int maxPathSum(TreeNode* root) {
        int val = root->val;
        dfs(root, val);
        return val;
    }

    int dfs(TreeNode* root, int& maxSoFar)
    {
        if(!root) return 0;
        int maxRight = max(0, dfs(root->right, maxSoFar));
        int maxLeft = max(0,dfs(root->left, maxSoFar));

        maxSoFar = max(maxSoFar, root->val + maxRight + maxLeft);
        return root->val + max(maxRight, maxLeft);

    }
};
