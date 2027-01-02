class Solution {
public:
    int solveUsingRec(string t1, string t2, int i, int j){
        if(t1.size()==i){
            return 0;
        }

        if(t2.size() == j){
            return 0;
        }
        int ans = 0;
        if(t1[i] == t2[j]){
            ans = 1 + solveUsingRec(t1,t2,i+1,j+1);
        }
        else{
            ans = max(solveUsingRec(t1,t2,i+1,j),solveUsingRec(t1,t2,i,j+1));
        }
        return ans;
    }
    int solveUsingMem(string& t1, string& t2, int i, int j,
        vector<vector<int>>& dp){
        if(t1.size()==i){
            return 0;
        }

        if(t2.size() == j){
            return 0;
        }

        if(dp[i][j] != -1){
            return dp[i][j];
        }
        int ans = 0;
        if(t1[i] == t2[j]){
            ans = 1 + solveUsingMem(t1,t2,i+1,j+1,dp);
        }
        else{
            ans = max(solveUsingMem(t1,t2,i+1,j,dp),solveUsingMem(t1,t2,i,j+1,dp));
        }
        dp[i][j] = ans;
        return dp[i][j];
    }
    int longestCommonSubsequence(string text1, string text2) {
        int n = max(text1.size(),text2.size());
        vector<vector<int>> dp(n+1, vector<int>(n+1, -1));
       return solveUsingMem(text1, text2, 0,0,dp); 
    }
};