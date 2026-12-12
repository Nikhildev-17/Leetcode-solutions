class Solution {
public:
    int minimumBuckets(string s) {
        int ans = 0;
        int n = s.size();
        for(int i = 0; i<n; i++){
            if(s[i] == '.' || s[i] == 'B'){
                continue;
            }
            if(i > 0 && s[i-1] == 'B'){
                continue;
            }
            if(i + 1 < n && s[i+1] == '.'){
                s[i+1] = 'B';
                ans++;
            }else if(i > 0 && s[i-1] == '.'){
                s[i-1] = 'B';
                ans++;
            }else{
                return -1;
            }
        }

        return ans;
    }
};