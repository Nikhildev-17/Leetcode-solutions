class Solution {
public:
    int maxCount(vector<int>& banned, int n, int maxSum) {
        unordered_set<int>st;
        for(int i = 0; i<banned.size(); i++){
            st.insert(banned[i]);
        }
        int currSum = 0;
        int count = 0;
        for(int i = 1; i<=n; i++){
            if(st.count(i)){
                continue;
            }else{
                currSum += i;
                if(currSum > maxSum){
                    break;
                }
                count++;
            }
        }
        return count;
    }
};