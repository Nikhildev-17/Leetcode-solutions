class Solution {
public:
    int minSubArrayLen(int target, vector<int>& nums) {
        int ans = INT_MAX;
        int st = 0;
        int end = 0;
        int n = nums.size();
        int sum = 0;
        while(end < n){
            sum += nums[end];
            while(sum >= target){
                ans = min(ans, end - st + 1);
                sum -= nums[st];
                st++;
            }
            end++;
        }
        return ans == INT_MAX ? 0 : ans; 
    }
};