class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int n = s.size();
        int ans = 0, l = 0;
        set<char> chars;

        for (int r = 0; r < n; r++) {
            while (chars.contains(s[r])){
                chars.erase(s[l]);
                l++;
            }
            chars.insert(s[r]);
            ans = max(ans, r - l + 1); 
        }

        return ans;
    }
};
