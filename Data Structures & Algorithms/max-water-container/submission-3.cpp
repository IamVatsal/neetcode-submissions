class Solution {
public:
    int maxArea(vector<int>& h) {
        int ans = INT_MIN;
        int l = 0, r = h.size()-1;
        while(l < r){
            ans = max(ans, (r - l) * min(h[l], h[r]));
            (h[l] < h[r]) ? l++ : r--;
        }
        return ans;
    }
};
