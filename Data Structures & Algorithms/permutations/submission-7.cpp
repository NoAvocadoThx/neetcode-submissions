class Solution {
public:
vector<vector<int>> res;
    vector<vector<int>> permute(vector<int>& nums) {
        vector<int> cur;
        vector<bool> used(nums.size(), false);
        dfs(nums,used,cur);
        return res;
    }

    void dfs(vector<int>& nums, vector<bool>& used, vector<int>& cur)
    {
        if(cur.size() == nums.size())
        {
            res.push_back(cur);
            return;
        }

        for(int j = 0 ; j< nums.size();j++)
        {
            if(!used[j])
            {
                used[j] = true;
                cur.push_back(nums[j]);
                dfs(nums,used, cur);
                cur.pop_back();
                used[j] = false;
            }
        }

    }
};
