
class Solution {
public:
    const int MOD = 1e9 + 7;

    int firstHelper(vector<long long>& prefixSum, int i, int n) {
        int st = i + 1, end = n - 2;
        int ans = n;

        while (st <= end) {
            int mid = st + (end - st) / 2;

            long long left = prefixSum[i];
            long long middle = prefixSum[mid] - left;

            if (left <= middle) {
                ans = mid;
                end = mid - 1;
            } else {
                st = mid + 1;
            }
        }

        return ans;
    }

    int lastHelper(vector<long long>& prefixSum, int i, int n,
                   long long sum) {
        int st = i + 1, end = n - 2;
        int ans = -1;

        long long left = prefixSum[i];

        while (st <= end) {
            int mid = st + (end - st) / 2;

            long long middle = prefixSum[mid] - left;
            long long right = sum - prefixSum[mid];

            if (middle <= right) {
                ans = mid;
                st = mid + 1;
            } else {
                end = mid - 1;
            }
        }

        return ans;
    }

    int waysToSplit(vector<int>& nums) {
        int n = nums.size();

        vector<long long> prefixSum(n);
        long long sum = 0;

        for (int i = 0; i < n; i++) {
            sum += nums[i];
            prefixSum[i] = sum;
        }

        long long count = 0;

        for (int i = 0; i < n - 2; i++) {
            int first = firstHelper(prefixSum, i, n);
            int last = lastHelper(prefixSum, i, n, sum);

            if (first <= last) {
                count = (count + last - first + 1) % MOD;
            }
        }

        return count;
    }
};
