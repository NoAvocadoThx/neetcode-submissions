class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int, int> count;

        for(int i = 0 ;i < nums.size();i++)
        {
            int rest = target - nums[i];
            if(count.find(rest) != count.end())
            {
                return {count[rest], i};
            }

            count[nums[i]] = i;
        }
        return {};
    }
};


