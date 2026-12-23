class Solution {
public:
    vector<int> corpFlightBookings(vector<vector<int>>& bookings, int n) {
        vector<int> answer(n);
        for (vector<int> ticket : bookings) {
            for (int j = ticket[0]; j < ticket[1]+1; j++) {
                answer[j-1] = answer[j-1] + ticket[2];
            }
            
        }
        return answer;
    }
};
