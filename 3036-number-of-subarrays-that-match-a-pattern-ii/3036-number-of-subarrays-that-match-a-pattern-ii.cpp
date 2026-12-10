class Solution {
public:
    vector<int> zMethod(vector<int>& nums){
        int l = 0, r = 0;
        vector<int>z(nums.size(), 0);
        for(int i = 1; i<nums.size(); i++){
            if(i < r){
                z[i] = min(r - i, z[i - l]);
            }
            while(i + z[i] < nums.size() && nums[z[i]] == nums[i + z[i]]){
                z[i]++;
            }
            if(i + z[i] > r){
                l = i;
                r = i + z[i];
            }
        }
        return z;
    }

    int countMatchingSubarrays(vector<int>& nums, vector<int>& pattern) {
        int n1 = pattern.size();
        int n2 = nums.size();
        vector<int>nums2(n2-1);
        for(int i = 0; i<n2-1; i++){
            if(nums[i+1] == nums[i]){
                nums2[i] = 0;
            }else if(nums[i + 1] > nums[i]){
                nums2[i] = 1;
            }else{
                nums2[i] = -1;
            }
        }
        vector<int>s = pattern;
        s.push_back(2);
        s.insert(s.end(), nums2.begin(), nums2.end());
        vector<int>z = zMethod(s);
        int ans = 0;
        for(int i = n1 + 1; i<s.size(); i++){
            if(z[i] == n1){
                ans++;
            }
        }

        return ans;
    }
};