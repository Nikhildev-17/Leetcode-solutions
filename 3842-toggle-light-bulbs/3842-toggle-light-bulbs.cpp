class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        int n = bulbs.size();
        unordered_set<int> mp;

        for (int i = 0; i < n; i++) {
            if (mp.find(bulbs[i]) == mp.end()) {
                mp.insert(bulbs[i]);
            } else {
                mp.erase(bulbs[i]);
            }
        }

        vector<int> ans(mp.begin(), mp.end());
        sort(ans.begin(), ans.end());

        return ans;
    }
};