class Solution {
public:
    int maxDifference(string s) {
        vector<int> charfreq(26,0);

        for (char c : s) {
            charfreq[c - 'a']++;
        }
        int maxodd = INT_MIN;
        int maxeven = INT_MAX;
        for (int i = 0; i < 26; i++) {
            if (charfreq[i]!= 0 && charfreq[i]%2 == 0) {
                if (maxeven > charfreq[i]) {
                    maxeven = charfreq[i];
                }
            }
            if (charfreq[i] != 0 && charfreq[i]%2 != 0) {
                if (maxodd < charfreq[i]) {
                    maxodd = charfreq[i];
                }
            }
        }
        return maxodd - maxeven;
        
    }
};