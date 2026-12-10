class Solution {
public:
    void sortColors(vector<int>& nums) {
        unordered_map<int, int> numMap;

        for(int i: nums)
        {
            numMap[i]++;
        }

        int index = 0;
        for(int i=0;i< numMap.size();i++)
        {
            while(numMap[i]-- > 0)
            {
                nums[index] = i;
                index++;
            }
        }
    }
};