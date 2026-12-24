class Solution {
public:
    bool validPalindrome(string s) {
        char begin = 0;
        char end = s.size() -1;
        int count = 0;

        while (begin < end){
            if (s[begin] == s[end]) {
                begin++;
                end--;
            }
            else {
                if (s[begin] == s[end-1] && count == 0) {
                    begin++;
                    end = end -2;
                    count++;
                }
                else if (s[begin+1] == s[end] && count == 0) {
                    begin = begin +2;
                    end--;
                    count++;
                }
                else {
                    return 0;
                }
            }
        }
        return 1;        
    }
};