class Solution {
public:

    string encode(vector<string>& strs) {
        // Prefix is Data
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
        cout << s << endl;
        int n = stoi(s.substr(0, 3));
        vector<string> ans;
        int offset = 3, word_size;
        string temp;
        for (int i = 0; i < n; i++){
            int word_size = stoi(s.substr(offset, 3));
            cout << "of: " << offset+3 << endl;
            cout << "of+3: " << (offset+3) << endl;
            cout << "ws: " << word_size << endl;
            temp = s.substr(offset+3, word_size);
            cout << "temp: " << temp << endl;
            offset = offset+3+word_size;
            ans.push_back(temp);
        }
        return ans;
    }
};
