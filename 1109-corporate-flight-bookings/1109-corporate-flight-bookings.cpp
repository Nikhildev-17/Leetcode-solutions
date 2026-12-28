class Solution {
public:
    vector<int> corpFlightBookings(vector<vector<int>>& bookings, int n) {
        vector<int>ans(n+1, 0);
        int n1 = bookings.size();
        for(int i = 0; i<n1; i++){
            int left = bookings[i][0]-1;
            int right = bookings[i][1]-1;
            int seats = bookings[i][2];

            ans[left] += seats;
            ans[right+1] -= seats;
        }
        for(int i = 1; i<n; i++){
            ans[i] += ans[i-1];
        }
        ans.pop_back();
        return ans;
    }
};