class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int, int> charcount;
        priority_queue<pair<int, int>> pq; // count, num

        for(int i: nums)
        {
            charcount[i]++;
        }

        for(auto& [num, count] : charcount)
        {
            pq.push({count, num});
        }
        vector<int> res;
        while(k>0)
        {
            k--;
            auto p = pq.top();
            res.push_back(p.second);
            pq.pop();
           
        }
        return res;
    }
};
