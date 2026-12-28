class Solution {
public:
    int maximumPopulation(vector<vector<int>>& logs) {
        vector<int>diff(101, 0);
        int n1 = logs.size();
        int n = diff.size();
        for(int i = 0; i<n1; i++){
            int left = logs[i][0];
            int right = logs[i][1];
            diff[left - 1950]++;
            diff[right - 1950]--;
        }
        for(int i = 1; i<n; i++){
            diff[i] += diff[i-1];
        }
        int maxi = 0;
        for(int i = 0; i<n; i++){
            if(diff[i] > diff[maxi]){
                maxi = i;
            }
        }
        return maxi + 1950;
    }
};