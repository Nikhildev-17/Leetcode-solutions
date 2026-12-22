class Solution {
public:
    int totalFruit(vector<int>& fruits) {
        int n = fruits.size();
        int st = 0;
        int end = 0;
        int ans = 0;
        unordered_map<int, int>unique;
        while(end < n){
            unique[fruits[end]]++;
            while(unique.size() > 2){
                unique[fruits[st]]--;
                if(unique[fruits[st]] == 0){
                    unique.erase(fruits[st]);
                } 
                st++;
            }
            ans = max(ans, end - st + 1);
            end++;
        }
        return ans;
    }
};