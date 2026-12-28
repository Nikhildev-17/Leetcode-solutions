class Solution {
public:
    int minKBitFlips(vector<int>& nums, int k) {
        int n = nums.size();
        vector<int>diff(n+1, 0);
        int activeFlips = 0;
        int ans = 0;
        for(int i = 0; i<n; i++){
            activeFlips += diff[i];
            if((nums[i] + activeFlips) % 2 == 0){
                if(i + k > n){
                    return -1;
                }
                ans++;
                activeFlips++;
                diff[i+k]--;
            }
        }
        return ans;
    }
};