class Solution {
public:
    int solveUsingRec(string& t1, string& t2, int i, int j){
        if(i==t1.size())
            return 0;
        
        if(j==t2.size())
            return 0;
        
        int ans = 0;
        if(t1[i] == t2[j]){
            ans = 1 + solveUsingRec(t1,t2,i+1,j+1);
        }else{
            ans = max(solveUsingRec(t1,t2,i+1,j), solveUsingRec(t1,t2,i,j+1));
        }

        return ans;
    }
    int solveUsingMem(string& t1, string& t2, int i, int j,
    vector<vector<int>>& dp){
        if(i==t1.size())
            return 0;
        
        if(j==t2.size())
            return 0;
        
        if(dp[i][j] != -1){
            return dp[i][j];
        }

        int ans = 0;
        if(t1[i] == t2[j]){
            ans = 1 + solveUsingMem(t1,t2,i+1,j+1,dp);
        }else{
            ans = max(solveUsingMem(t1,t2,i+1,j,dp), solveUsingMem(t1,t2,i,j+1,dp));
        }

        dp[i][j] =  ans;
        return dp[i][j];
    }

    int longestPalindromeSubseq(string s) {
        string t1 = s;
        reverse(s.begin(),s.end());
        string t2 = s;
        int n = s.size();
        vector<vector<int>> dp(n+1, vector<int>(n+1,-1));
        return solveUsingMem(t1,t2,0,0,dp);
    }
};