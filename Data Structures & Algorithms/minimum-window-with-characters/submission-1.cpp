class Solution {
public:
    string minWindow(string s, string t) {
        unordered_map<char, int> count, goal_count;
        for(auto c:t){
            goal_count[c]++;
        }

        int l = 0;
        string ans = "", temp;
        
        for(int r = 0; r < s.size(); r++){
            count[s[r]]++;
            if (isWindowValid(count, goal_count)){
                while(isWindowValid(count, goal_count)){
                    count[s[l]]--;
                    l++;
                }
                temp = s.substr(l - 1, r - l + 2);
                if (ans == "" || temp.size() < ans.size()){
                    ans = temp;
                }
            }
        }
        return ans;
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
