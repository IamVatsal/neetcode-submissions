class Solution {
public:
    int maxProfit(vector<int>& p) {
        // two pointer        
        int ans = 0;
        int l = 0, r = 1, n = p.size();
        while(r < n){
            if (p[r] > p[l]){
                ans = max(ans, p[r] - p[l]);
            }else{
                l = r;
            }
            r++;
        }
        return ans;
    }
};
