class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        if(s1.size() > s2.size()) return false;
        unordered_map<char, int> count;

        for(char c: s1)
        {
            count[c] ++;
        }
        int l=0;
        for(int r =0;r<s2.size();r++)
        {
            count[s2[r]]--;
            while( count[s2[r]] < 0)
            {
                count[s2[l]]++;
                l++;
            }

            if(r-l+1 == s1.size()) return true;
        }
        return false;
    }
};
