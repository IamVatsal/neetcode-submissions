class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        vector<vector<int>> ans;
        int n = nums.size();
        for (int i = 0; i < n; i++){
            for (int j = i+1; j < n; j++){
                vector<int> temp_ans;
                int sum = nums[i] + nums[j];
                int target = 0 - sum;
                if (find(nums.begin() + j + 1, nums.end(), target) != nums.end()){
                    temp_ans.push_back(nums[i]);
                    temp_ans.push_back(nums[j]);
                    temp_ans.push_back(target);
                    sort(temp_ans.begin(), temp_ans.end());
                    if (find(ans.begin(), ans.end(), temp_ans) != ans.end()) {
                        continue;
                    } 
                    ans.push_back(temp_ans);
                }
            }
        }
        return ans;
    }
};
