class Solution {
public:
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        int n = land.size();
        int m = land[0].size();
        vector<vector<bool>>vis(n, vector<bool>(m, false));
        vector<vector<int>>ans;
        for(int i = 0; i<n; i++){
            for(int j = 0; j<m; j++){
                if(! vis[i][j]){
                    if(land[i][j] == 0){
                        vis[i][j] = true;
                        continue;
                    }
                    int right = j;
                    int bottom = i;
                    while(right < m && ! vis[i][right] && land[i][right] == 1){
                        right++;
                    }
                    while(bottom < n && ! vis[bottom][j] && land[bottom][j] == 1){
                        bottom++;
                    }
                    ans.push_back({i, j, bottom-1, right-1});
                    for(int r = i; r<bottom; r++){
                        for(int left = j; left < right; left++){
                            vis[r][left] = true;
                        }
                    }
                }
            }
        }

        return ans;
    }
};