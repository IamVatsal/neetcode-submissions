class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        if (nums.size() == 0) return 0;
        
        set<int> s;
        for (auto n: nums){
            s.insert(n);
        }
        int prev = *s.begin();
        int count = 0;
        int ans = 0;
        for (auto n : s){
            if (n == prev) continue;
            if (n - prev > 1) {
                ans = max(ans, count+1);
                count = 0;
                prev = n;
                continue;
            }
            count++;
            prev = n;
        }
        ans = max(ans, count+1);
        return ans;
    }
};
