class Solution {
public:
    int solveUsingRec(string& word1, string& word2, int i , int j){
        if(i == word1.size())
            return word2.size()-j;
        
        if(j == word2.size())
            return word1.size()-i;
        
        int ans = 0; 
        if(word1[i] == word2[j]){
            ans = solveUsingRec(word1, word2, i+1, j+1);
        }
        else{
            //Insert,
            int insert = 1 + solveUsingRec(word1, word2, i, j+1);
            //delete
            int del = 1 + solveUsingRec(word1, word2, i+1, j);
            //replace
            int replace = 1 + solveUsingRec(word1, word2, i+1, j+1);
            return min(min(insert,del),replace);
        }

        return ans;

    }

    int solveUsingMem(string& word1, string& word2, int i , int j,
    vector<vector<int>>& dp){
        if(i == word1.size())
            return word2.size()-j;
        
        if(j == word2.size())
            return word1.size()-i;
        
        if(dp[i][j] != -1)
            return dp[i][j];


        int ans = 0; 
        if(word1[i] == word2[j]){
            ans = solveUsingMem(word1, word2, i+1, j+1,dp);
        }
        else{
            //Insert,
            int insert = 1 + solveUsingMem(word1, word2, i, j+1,dp);
            //delete
            int del = 1 + solveUsingMem(word1, word2, i+1, j,dp);
            //replace
            int replace = 1 + solveUsingMem(word1, word2, i+1, j+1,dp);
            ans = min({insert,del,replace});
        }

        return dp[i][j] = ans;

    }
    
    int solveUsingTabulation(string& word1, string& word2){
        int n = word1.size();
        int m = word2.size();

        vector<vector<int>> dp(n+1, vector<int>(m+1, 0));
        //Base Case
        for(int j = 0; j<=m; j++){
            dp[n][j] = m-j;
        }
        
        for(int i = 0; i<=n; i++){
            dp[i][m] = n-i;
        }

        for(int i = n-1; i>=0; i--){
            for(int j = m-1; j>=0; j--){


                int ans = 0; 
                if(word1[i] == word2[j]){
                    ans = dp[i+1][j+1];
                }
                else{
                    //Insert,
                    int insert = 1 + dp[i][j+1];
                    //delete
                    int del = 1 + dp[i+1][j];
                    //replace
                    int replace = 1 + dp[i+1][j+1];
                    ans = min({insert,del,replace});
                }

                dp[i][j] = ans;

            }
        }
    return dp[0][0];
    }
     int solveUsingSO(string& word1, string& word2){
        int n = word1.size();
        int m = word2.size();
        vector<int> curr(m+1,0);
        vector<int> next(m+1,0);
        // vector<vector<int>> dp(n+1, vector<int>(m+1, 0));
        //Base Case
        for(int j = 0; j<=m; j++){
            next[j] = m-j;
        }
        
        // for(int i = 0; i<=n; i++){
        //     dp[i][m] = n-i;
        // }

        for(int i = n-1; i>=0; i--){

            curr[m] = n-i;

            for(int j = m-1; j>=0; j--){

                int ans = 0; 
                if(word1[i] == word2[j]){
                    ans = next[j+1];
                }
                else{
                    //Insert,
                    int insert = 1 + curr[j+1];
                    //delete
                    int del = 1 + next[j];
                    //replace
                    int replace = 1 + next[j+1];
                    ans = min({insert,del,replace});
                }

                curr[j] = ans;

            }
            //Shifting
            next = curr;
        }
    return next[0];
    }
    int minDistance(string word1, string word2) {
        // if(word1.size() == 0)
        //     return word2.size();
        
        // if(word2.size() == 0)
        //     return word1.size();
        
        // int n = word1.size();
        // int m = word2.size();

        // vector<vector<int>> dp(n+1, vector<int>(m+1, -1));
        
        return solveUsingSO(word1,word2);
    }
};