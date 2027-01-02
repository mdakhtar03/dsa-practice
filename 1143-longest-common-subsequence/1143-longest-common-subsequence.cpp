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
    int solveUsingTabulation(string t1, string t2){
        vector<vector<int>> dp(t1.size()+1, vector<int>(t2.size()+1, 0));

        for(int i = t1.size()-1; i>=0; i--){
            for(int j=t2.size()-1; j>=0; j--){
                int ans = 0;
                if(t1[i] == t2[j]){
                    ans = 1 + dp[i+1][j+1];
                }
                else{
                    ans = max(dp[i+1][j],dp[i][j+1]);
                }
                dp[i][j] = ans;
            }
        }

        return dp[0][0];

    }
    int solveUsingSO(string t1, string t2){
        //vector<vector<int>> dp(t1.size()+1, vector<int>(t2.size()+1, 0));
        vector<int> curr(t2.length()+1, 0);
        vector<int> next(t2.length()+1, 0);
        for(int i = t1.size()-1; i>=0; i--){
            for(int j=t2.size()-1; j>=0; j--){
                int ans = 0;
                if(t1[i] == t2[j]){
                    ans = 1 + next[j+1];
                }
                else{
                    ans = max(next[j],curr[j+1]);
                }
                curr[j] = ans;
            }
            //shift
            next = curr;
        }

        return next[0];

    }
    int longestCommonSubsequence(string text1, string text2) {
    //     int n = max(text1.size(),text2.size());
    //     vector<vector<int>> dp(n+1, vector<int>(n+1, -1));
    //    return solveUsingMem(text1, text2, 0,0,dp); 
            return solveUsingSO(text1, text2);
    }
};