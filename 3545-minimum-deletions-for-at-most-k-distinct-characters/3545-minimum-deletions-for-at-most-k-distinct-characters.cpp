class Solution {
public:
    int minDeletion(string s, int k) {
        vector<int>freq(26, 0);
        for(char ch : s){
            freq[ch - 'a']++;
        }
        freq.erase(remove(freq.begin(), freq.end(), 0), freq.end());
        sort(freq.begin(), freq.end());
        int distinct = freq.size();
        int ans = 0;
        for(int i = 0; i<freq.size() && distinct > k; i++){
            ans += freq[i];
            distinct--;
        }
        return ans;
    }
};