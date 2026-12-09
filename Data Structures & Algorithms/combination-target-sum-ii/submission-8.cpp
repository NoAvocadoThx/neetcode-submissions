class Solution {
public:
vector<vector<int>>  res;
    vector<vector<int>> combinationSum2(vector<int>& cand, int target) {
        sort(cand.begin(), cand.end());
        vector<int> curSum;
        dfs(cand, target,0, curSum, 0 );
        return res;
    }

    void dfs(vector<int>& cand, int target, int cur, vector<int>& curSum, int i)
    {
        if(cur == target)
        {
            res.push_back(curSum);
            return;
        }

        if(cur > target || i >= cand.size()) return;

        curSum.push_back(cand[i]);
        dfs(cand, target, cur + cand[i], curSum, i + 1);
        curSum.pop_back();

        while(i+1 < cand.size() && cand[i] == cand[i+1])
        {
            i++;
        }

        dfs(cand, target, cur, curSum, i+ 1);
    }

    
};
