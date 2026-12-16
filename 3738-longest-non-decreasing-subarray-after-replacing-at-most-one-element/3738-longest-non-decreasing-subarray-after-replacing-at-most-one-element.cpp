class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int n = nums.size();
        vector<int> left(n, 1), right(n, 1);

        // left[i] is the length of the run ending at i.
        int ans = 1;
        for (int i = 1; i < n; i++) {
            if (nums[i - 1] <= nums[i]) {
                left[i] = left[i - 1] + 1;
                ans = max(ans, left[i]);
            }
        }

        // right[i] is the length of the run starting at i.
        for (int i = n - 2; i >= 0; i--) {
            if (nums[i] <= nums[i + 1]) {
                right[i] = right[i + 1] + 1;
            }
        }

        for (int i = 0; i < n; i++) {
            int leftLen = (i > 0) ? left[i - 1] : 0;
            int rightLen = (i + 1 < n) ? right[i + 1] : 0;

            // Replace nums[i] to extend either run by one.
            ans = max(ans, 1 + max(leftLen, rightLen));

            // Join both runs if a value fits between the neighbors.
            if (i > 0 && i + 1 < n && nums[i - 1] <= nums[i + 1]) {
                ans = max(ans, leftLen + 1 + rightLen);
            }
        }

        return ans;
    }
};