class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int n = s.size();
        int st = 0;
        int end = 0;
        set<char>freq;
        int ans = 0;
        while(end < n){
            while(freq.find(s[end]) != freq.end()){
                freq.erase(s[st]);
                st++;
            }
            freq.insert(s[end]);
            ans = max(ans, end-st+1);
            end++;
        }
        return ans;
    }
};