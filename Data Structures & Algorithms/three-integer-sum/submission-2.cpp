class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        vector<vector<int>> ans;
        int n = nums.size();
        sort(nums.begin(), nums.end());
        for (int i = 0; i < n; i++){
            if (i > 0 && nums[i] == nums[i - 1]) continue;

            int first = nums[i];
            int l = i+1, r= n-1;
            while (l < r){
                int sum = nums[l]+nums[r];
                if (0-first == sum){
                    ans.push_back({first, nums[l], nums[r]});
                    l++;
                    r--;
                    // Skip duplicate values for the left and right pointers
                    while (l < r && nums[l] == nums[l - 1]) l++;
                    while (l < r && nums[r] == nums[r + 1]) r--;
                }
                else if (0-first > sum) l++;
                else r--;
            }
        }
        return ans;
    }
};
