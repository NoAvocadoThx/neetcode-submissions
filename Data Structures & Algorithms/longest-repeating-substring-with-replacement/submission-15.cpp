class Solution {
public:
    int characterReplacement(string s, int k) {
        int l =0;
        int res =0;
        int maxf = 0;

        unordered_map<char, int> charFreq;

        for(int r = 0 ;r< s.size();r++)
        {
            charFreq[s[r]]++;
            maxf= max(maxf, charFreq[s[r]]);

            while(r-l+1 - maxf > k)
            {
                charFreq[s[l]]--;
                l++;
            }

            res = max(res, r-l+1);
        }
        return res;
    }
};
