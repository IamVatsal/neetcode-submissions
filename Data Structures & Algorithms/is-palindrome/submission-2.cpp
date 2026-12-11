class Solution {
public:
    bool isPalindrome(string s) {
        int l = 0, r = s.size()-1;
        while(l<r){
            // move l to correct alphanumeric ch;
            while(!isalnum(s[l]) && l<r){
                l++;
            }
            // move r to correct alphanumeric ch;
            while(!isalnum(s[r]) && l<r){
                r--;
            }
            if (tolower(s[l]) != tolower(s[r])){
                return false;
            }
            l++;
            r--;
        }
        return true;
    }

    bool isalnum(char c){
        return ('A' <= c && c <= 'Z' ||
                'a' <= c && c <= 'z' ||
                '0' <= c && c <= '9');
    }
};
