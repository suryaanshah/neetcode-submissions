class Solution {
public:
    bool validPalindrome(string s) {
        char begin = 0;
        char end = s.size() -1;

        while (begin < end){
            if (s[begin] == s[end]) {
                begin++;
                end--;
            }
            else {
                if (s[begin] == s[end-1]) {
                    begin++;
                    end = end -2;
                }
                else if (s[begin+1] == s[end]) {
                    begin = begin +2;
                    end--;
                }
                else {
                    return 0;
                }
            }
        }
        return 1;        
    }
};