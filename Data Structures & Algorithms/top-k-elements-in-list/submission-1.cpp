class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int, int> m;
        for (const auto& num : nums){
            m[num]++;
        }

        vector<vector<int>> bus(nums.size() + 1);
        for (const auto& [num, freq] : m){
            bus[freq].push_back(num);
        }

        vector<int> ans;
        for (int freq = bus.size() - 1; freq >= 1 && ans.size() < k; freq--){
            for (int num : bus[freq]){
                ans.push_back(num);
                if (ans.size() == k) break;
            }
        }
        return ans;
    }
};
