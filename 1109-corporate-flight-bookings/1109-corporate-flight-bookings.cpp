class Solution {
public:
    vector<int> corpFlightBookings(vector<vector<int>>& bookings, int n) {
        vector<int>answer(n);
        for(auto&b : bookings){
            int first = b[0];
            int last = b[1];
            int seats = b[2];
            for(int i = first;i<=last;i++){
                answer[i-1] += seats;
            }
        }
        return answer;
    }
};