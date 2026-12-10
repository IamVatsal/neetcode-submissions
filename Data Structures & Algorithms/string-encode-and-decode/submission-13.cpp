class Solution {
private:
    string pad3(int num) {
        string s = to_string(num);
        return string(3 - s.length(), '0') + s;
    }
public:

    string encode(vector<string>& strs) {
        string encoded_string = pad3(strs.size());
        for (const auto& str : strs) {
            encoded_string += pad3(str.size()) + str;
        }
        return encoded_string;
    }

    vector<string> decode(string s) {
        int n = stoi(s.substr(0, 3));
        vector<string> ans;
        ans.reserve(n);
        
        int offset = 3;
        for (int i = 0; i < n; i++) {
            int word_size = stoi(s.substr(offset, 3));
            ans.push_back(s.substr(offset + 3, word_size));
            offset += 3 + word_size;
        }
        return ans;
    }
};
