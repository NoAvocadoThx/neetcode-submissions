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
    vector<int> rightSideView(TreeNode* root) {
        queue<TreeNode*> q;
        vector<int> res;
        q.push(root);

        while(!q.empty())
        {
            int length = q.size();
              TreeNode* right = nullptr;
            for(int i=0;i<length;i++)
            {
                TreeNode* node = q.front();
                q.pop();
                if(node)
                {
                    right =node;
                    if(node->left) q.push(node->left);
                    if(node->right) q.push(node->right);
                    
                }
               
            }

            if(right)res.push_back(right->val);

        }
        return res;
    }
};
