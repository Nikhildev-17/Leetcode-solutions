class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();
        long long sum = 0;
        for(int i = 0; i<n; i++){
            sum += nums[i];
        }
        long long prefix = 0;
        long long minDiff = LLONG_MAX;
        int ans = 0;
        long long diff = 0;
        for(int i = 0; i<n; i++){
            prefix += nums[i];
            if(i == n-1){
                diff = (sum/n);
            }else{
                diff = abs((prefix / (i+1)) - ((sum - prefix)/(n-i-1)));

            }
            if(diff < minDiff){
                minDiff = diff;
                ans = i;
            }
        }

        return ans;
    }
};