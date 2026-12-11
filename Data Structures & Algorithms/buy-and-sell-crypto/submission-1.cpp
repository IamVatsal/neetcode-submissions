class Solution {
public:
    int maxProfit(vector<int>& p) {
        // Brute force        
        int ans = 0;
        int buy = p[0];
        for (int i = 1; i < p.size(); i++){
            ans = max(ans, p[i] - buy);
            if (buy > p[i]) buy = p[i];
        }
        return ans;
    }
};
