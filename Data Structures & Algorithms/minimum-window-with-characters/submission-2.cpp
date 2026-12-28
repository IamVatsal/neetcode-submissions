class Solution {
public:
    string minWindow(string s, string t) {
        unordered_map<char, int> count, goal_count;
        for(auto c:t){
            goal_count[c]++;
        }

        int l = 0;
        int min_len = INT_MAX;
        int start_idx = 0;

        for(int r = 0; r < s.size(); r++){
            count[s[r]]++;
            while(isWindowValid(count, goal_count)){
                if (r - l + 1 < min_len){
                    min_len = r - l + 1;
                    start_idx = l;
                }
                count[s[l]]--;
                l++;
            }
        }

        return min_len == INT_MAX ? "" : s.substr(start_idx, min_len);
    }
    
    bool isWindowValid(unordered_map<char, int>& count, unordered_map<char, int>& goal_count){
        for (const auto& [key, val] : goal_count) {
            auto it = count.find(key);
            if (it == count.end() || it->second < val) {
                // Key is missing in m2, or values don't match
                return false;
            }
        }
        return true;
    }
};
