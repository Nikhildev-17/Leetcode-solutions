class Solution {
public:
    int equalSubstring(string s, string t, int maxCost) {
        int n = s.size();
        int sum = 0;
        int st = 0;
        int end = 0;
        int ans = 0;
        while(end < n){
            sum += abs(s[end] - t[end]);
            while(sum > maxCost){
                sum -= abs(s[st] - t[st]);
                st++;
            }
            ans = max(ans, end - st + 1);
            end++;
        }
        return ans;
    }
};