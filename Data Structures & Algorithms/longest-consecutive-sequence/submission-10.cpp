class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_set<int> numSet(nums.begin(), nums.end());
        int res = 0;
        
        for(int i=0;i< nums.size();i++)
        {
            
            if(numSet.find(nums[i] - 1) == numSet.end())
            {
               int count = 1;
                while(numSet.find(nums[i] + count) != numSet.end())
                {
                    count++;
                }
                  res= max(res, count);
            }

          
        }
        return res;
    }
};
