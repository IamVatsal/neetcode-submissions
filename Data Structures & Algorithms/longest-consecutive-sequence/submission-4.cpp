class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        if (nums.empty()) return 0;

        // O(n) average time to build
        std::unordered_set<int> s(nums.begin(), nums.end());
        int ans = 0;

        for (int n : s) {
            // Only start counting if 'n' is the start of a sequence
            // s.find(n - 1) returns s.end() if n - 1 is not in set
            if (!s.contains(n - 1)) {
                int currentNum = n;
                int count = 1;

                while (s.contains(currentNum + 1)) {
                    currentNum++;
                    count++;
                }
                ans = std::max(ans, count);
            }
        }
        return ans;
    }
};
