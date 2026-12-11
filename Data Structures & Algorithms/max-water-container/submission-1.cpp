class Solution {
public:
    int maxArea(vector<int>& h) {
        int ans = INT_MIN;
        int l = 0, r = h.size()-1;
        while(l < r){
            int width = r - l;
            int height = min(h[l], h[r]);
            ans = max(ans, width * height);
            
            if (h[l] < h[r]) {
                l++;
            } else {
                r--;
            }
        }
        return ans;
    }
};
