//tabulation
class Solution {
public:
    int numDecodings(string s) {
        int n = s.size();
        vector<int> dp(n+1, 0);
        dp[n] = 1;
        for(int i=n-1; i>=0; i--){
            if(s[i]=='0'){
                continue;
            }
            int takeOne = dp[i+1];

            int takeTwo = 0;
            if(i+1 < n){
                int num = (s[i]-'0')*10 + (s[i+1] - '0');
                if(num <= 26){
                    takeTwo = dp[i+2];
                }
            }
            dp[i] = takeOne + takeTwo;
        }
        return dp[0];
    }
};
