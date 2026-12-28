class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size();
        vector<int>diff(n+1, 0);
        
        for(int i = 0; i < n; i++){
            if(lights[i] == 0){
                continue;
            }

            int left = max(0, i - lights[i]);
            int right = min(n-1, i + lights[i]);

            diff[left]++;
            diff[right+1]--;
        }
        vector<int>prefixSum(n);
        prefixSum[0] = diff[0];
        for(int i = 1; i<n; i++){
            prefixSum[i] = prefixSum[i-1] + diff[i];
        }

        int ans = 0;
        for(int i = 0; i<n; i++){
            if(prefixSum[i] == 0){
                i+=2;
                ans+=1;
            }
        }
        return ans;
    }
};