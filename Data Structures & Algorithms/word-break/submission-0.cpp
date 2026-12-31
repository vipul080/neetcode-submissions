//2D memorisation
class Solution {
public:
    bool solve(string& s, unordered_set<string>& dict, int i, int j, vector<vector<int>>& dp){
        if(i == s.size()){
            return true;
        }

        if(j == s.size()){
            return false;
        }

        if(dp[i][j] != -1){
            return dp[i][j];
        }

        string sub = s.substr(i, j-i+1);

        if(dict.count(sub) && solve(s, dict, j+1, j+1, dp)){
            return dp[i][j] = 1;
        }else{
            return dp[i][j] = solve(s, dict, i, j+1, dp);
        }
    }

    bool wordBreak(string s, vector<string>& wordDict) {
        unordered_set<string> dict(wordDict.begin(), wordDict.end());
        int n = s.size();
        vector<vector<int>> dp(n, vector<int>(n, -1));
        return solve(s, dict, 0, 0, dp);
    }
};