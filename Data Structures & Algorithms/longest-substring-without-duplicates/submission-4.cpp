class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        unordered_map<char, int> lastIdx;
        int ans = 0, l = 0;

        for (int r = 0; r < s.size(); r++) {
            if (lastIdx.find(s[r]) != lastIdx.end()) {
                l = max(lastIdx[s[r]] + 1, l);
            }
            lastIdx[s[r]] = r;
            ans = max(ans, r - l + 1);
        }
        
        return ans;
    }
};
