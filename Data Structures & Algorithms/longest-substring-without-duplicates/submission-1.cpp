class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int n = s.size();
        int ans = 0, l = 0;
        unordered_map<char, int> lastIdx;

        for (int r = 0; r < n; r++) {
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
