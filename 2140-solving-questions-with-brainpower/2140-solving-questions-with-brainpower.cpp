class Solution {
public:
    long long mostPoints(vector<vector<int>>& questions) {
        int n = questions.size();
        vector<long long>dp(n+1, 0);
        long long take = 0;
        long long skip = 0;
        for(int i = n-1; i>=0; i--){
            int nextIndex = min(n, i + 1 + questions[i][1]);

            take = dp[nextIndex] + questions[i][0];

            skip = dp[i+1];

            dp[i] = max(take, skip);
        }

        return dp[0];
    }
};