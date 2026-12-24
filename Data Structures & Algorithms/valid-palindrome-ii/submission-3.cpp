class Solution {
public:
    bool validPalindrome(string s) {
        if (ispalindrome(s)) {
            return  true;
        }
        else {
            for (int i = 0; i < s.size(); i++) {
                string copy = s;
                copy.erase(i, 1);
                if (ispalindrome(copy)) {
                    return true;
                }
            }
        }
        return false;
    }
private:
    bool ispalindrome(string s) {
        int begin = 0;
        int end = s.size() -1;
        while (begin < end) {
            if (s[begin] == s[end]) {
                begin++;
                end--;
            }
            else {
                return 0;
            }
        }
        return 1;
    }
};