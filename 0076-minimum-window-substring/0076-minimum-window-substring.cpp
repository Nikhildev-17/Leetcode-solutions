class Solution {
public:
    string minWindow(string s, string t) {
        int n = s.size();
        int m = t.size();
        int st = 0;
        int end = 0;
        int ans = INT_MAX;
        int startIndex = 0;

        unordered_map<int, int>freq1;
        for(int i = 0; i<m; i++){
            freq1[t[i]]++;
        }
        int required = freq1.size();
        int formed = 0;
        unordered_map<int, int>mp;
        while(end < n){
            char ch = s[end];
            mp[ch]++;
            if(freq1.count(ch) && mp[ch] == freq1[ch]){
                formed++;
            }
            while(formed == required){
                if(end - st + 1 < ans){
                    ans = end - st + 1;
                    startIndex = st;
                }

                char ch = s[st];
                mp[ch]--;
                if(freq1.count(ch) && mp[ch] < freq1[ch]){
                    formed--;
                }

                st++;
            }
            end++;
        }
        
        return ans == INT_MAX ? "" : s.substr(startIndex, ans);
    }
};