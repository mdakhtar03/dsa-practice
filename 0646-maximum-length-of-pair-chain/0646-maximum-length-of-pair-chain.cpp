class Solution {
public:
    int solveUsingRec(vector<vector<int>>& pairs, int curr, int prev) {
        if (curr >= pairs.size()) {
            return 0;
        }

        int include = 0;
        if (prev == -1 || pairs[prev][1] < pairs[curr][0]) {
            include = solveUsingRec(pairs, curr + 1, curr) + 1;
        }

        int exclude = solveUsingRec(pairs, curr + 1, prev);

        int finalAns = max(include, exclude);

        return finalAns;
    }
    int solveUsingMem(vector<vector<int>>& pairs, int curr, int prev,
                      vector<vector<int>>& dp) {
        if (curr >= pairs.size()) {
            return 0;
        }

        if (dp[curr][prev + 1] != INT_MIN) {
            return dp[curr][prev + 1];
        }

        int include = 0;
        if (prev == -1 || pairs[prev][1] < pairs[curr][0]) {
            include = solveUsingMem(pairs, curr + 1, curr, dp) + 1;
        }

        int exclude = solveUsingMem(pairs, curr + 1, prev, dp);

        return dp[curr][prev + 1] = max(include, exclude);

        
    }
    int solveUsingTabulation(vector<vector<int>>& pairs){
        //Step:1 Create the DP
        int n = pairs.size();
        vector<vector<int>> dp(n + 1, vector<int>(n+1, 0));
        //Step: 2 Identify Base case
        
        //Step 3 reverse Flow for loop,

        for(int curr=n-1; curr >=0; curr--){
            for(int prev = curr-1; prev>=-1; prev--){
                
                int include = 0;
                if (prev == -1 || pairs[prev][1] < pairs[curr][0]) {
                    include = dp[curr + 1][curr+1] + 1;
                }

                int exclude = dp[curr + 1][prev+1];

                dp[curr][prev + 1] = max(include, exclude);
            }
        }
        return dp[0][0];

    }
    int findLongestChain(vector<vector<int>>& pairs) {
        int n = pairs.size();
        sort(pairs.begin(), pairs.end());
        vector<vector<int>> dp(n + 1, vector<int>(n+1, INT_MIN));
        return solveUsingTabulation(pairs);
    }
};