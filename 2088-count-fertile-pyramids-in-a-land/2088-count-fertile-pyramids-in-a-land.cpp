class Solution {
public:
    int countPyramids(vector<vector<int>>& grid) {
        int m = grid.size();
        int n = grid[0].size();
        vector<vector<int>>dp = grid;
        int ans = 0;
        for(int i = m-2; i>=0; i--){
            for(int j = n-2; j>= 1; j--){
                if(grid[i][j] == 0){
                    continue;
                }
                dp[i][j] = 1 + min({dp[i+1][j-1], dp[i+1][j+1], dp[i+1][j]});
                ans += (dp[i][j]-1);
            }
        }
        vector<vector<int>>dp2 = grid;
        for(int i = 1; i<m; i++){
            for(int j = 1; j<n-1; j++){
                if(grid[i][j] == 0){
                    continue;
                }
                dp2[i][j] = 1 + min({dp2[i-1][j], dp2[i-1][j-1], dp2[i-1][j+1]});
                ans += dp2[i][j] - 1;
            }
        }

        return ans;
    }
};