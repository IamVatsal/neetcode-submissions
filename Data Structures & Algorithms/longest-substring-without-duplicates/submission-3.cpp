class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        unordered_map<char, int> lastIdx;
        int ans = 0, l = 0;

        for (int r = 0; r < s.size(); r++) {
            auto it = lastIdx.find(s[r]);
            if (it != lastIdx.end() && it->second >= l) {
                l = it->second + 1;
            }
            lastIdx[s[r]] = r;
            ans = max(ans, r - l + 1);
        }

        return ans;
    }
};
