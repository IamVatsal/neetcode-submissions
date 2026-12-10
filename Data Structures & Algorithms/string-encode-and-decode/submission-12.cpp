class Solution {
public:

    string encode(vector<string>& strs) {
        // Prefix encode
        int n = strs.size();
        string encoded_string = format("{:03}", n);
        for (const auto& str : strs){
            encoded_string += format("{:03}", str.size());
            encoded_string += str;
        }
        return encoded_string;
    }

    vector<string> decode(string s) {
        // [002005hello006world!]
        int n = stoi(s.substr(0, 3));
        vector<string> ans;
        int offset = 3, word_size;
        string temp;
        for (int i = 0; i < n; i++){
            int word_size = stoi(s.substr(offset, 3));
            temp = s.substr(offset+3, word_size);
            offset = offset+3+word_size;
            ans.push_back(temp);
        }
        return ans;
    }
};
