class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        // using division operator
        
        int countZero = 0;
        int prod = 1;
        for (auto i : nums){
            if (i == 0){
                countZero++;
                continue;
            }
            prod *= i;
        }

        if (countZero > 1) return vector<int> (nums.size(), 0);
        if (countZero == 1) {
            for (auto& n : nums){
                if (n == 0){
                    n=prod;
                }else{
                    n=0;
                }
            }
            return nums;
        }

        for (auto& n: nums){
            n = prod / n;
        }

        return nums;
    }
};
