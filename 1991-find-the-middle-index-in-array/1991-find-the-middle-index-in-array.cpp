class Solution {
public:
    int findMiddleIndex(vector<int>& nums) {
        int n = nums.size();
        int prefixSum = 0;
        int totalSum = 0;
        for(int i = 0; i<n; i++){
            totalSum += nums[i];
        }
        for(int i = 0; i<n; i++){
            if(prefixSum == totalSum - nums[i] - prefixSum){
                return i;
            }
            prefixSum += nums[i];
        }

        return -1;
    }
};