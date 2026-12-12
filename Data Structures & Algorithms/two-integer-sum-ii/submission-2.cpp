class Solution {
public:
    vector<int> twoSum(vector<int>& numbers, int target) {
        int l =0 ;
        int r = numbers.size() - 1;

        while(l<=r)
        {
            int m = numbers[r] + numbers[l];

            if(m > target)
            {
                r --;;
        }
            else if(m < target)
            {
                l ++;
            }
            else
            {
                return {l + 1, r + 1};
            }
        }
        return {};
    }
};
