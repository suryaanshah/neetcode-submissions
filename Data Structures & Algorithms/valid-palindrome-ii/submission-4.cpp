class Solution {
public:
    bool validPalindrome(string s) {
        int begin = 0;
        int end = s.size() -1;
        while (begin < end) {
            if (s[begin] != s[end]) {
                return (ispalindrome(s, begin+1, end) || ispalindrome(s, begin, end-1));
            }
            begin++;
            end--;
        }
        return true;
    }
private:
    bool ispalindrome(string s, int begin, int end) {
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