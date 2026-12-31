//1D memorisation

class Solution {
public:
    bool solve(string& s, unordered_set<string>& dict, int i, vector<int>& dp){
        if(i == s.size()){
            return true;
        }

        if(dp[i] != -1){
            return dp[i];
        }

        for(int j=i; j<s.size(); j++){
            string sub = s.substr(i, j-i+1);

            if(dict.count(sub) && solve(s, dict, j+1, dp)){
                return dp[i] = 1;
            }
        }

        return dp[i] = 0;
    }

    bool wordBreak(string s, vector<string>& wordDict) {
        unordered_set<string> dict(wordDict.begin(), wordDict.end());
        int n = s.size();
        vector<int> dp(n, -1);
        return solve(s, dict, 0, dp);
    }
};