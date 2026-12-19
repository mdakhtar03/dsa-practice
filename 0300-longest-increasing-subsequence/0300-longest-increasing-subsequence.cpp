class Solution {
public:
    int solveUsingRec(vector<int>& arr, int curr, int prev){
        if(curr>=arr.size()){
            return 0;
        }
        int includeAns = 0;
        if(prev == -1 || arr[curr]>arr[prev]){
            includeAns = solveUsingRec(arr,curr+1,curr)+1;
        }
        int excludeAns = solveUsingRec(arr, curr+1, prev);
        return max(includeAns,excludeAns);
    }
    int solveUsingMem(vector<int>& arr, int curr, int prev,
    vector<vector<int>>& dp){
        if(curr>=arr.size()){
            return 0;
        }
        if(dp[curr][prev+1]!=-1){
            return dp[curr][prev+1];
        }
        int includeAns = 0;
        if(prev == -1 || arr[curr]>arr[prev]){
            includeAns = solveUsingMem(arr,curr+1,curr,dp)+1;
        }
        int excludeAns = solveUsingMem(arr, curr+1, prev,dp);
        return dp[curr][prev+1] = max(includeAns,excludeAns);
    }
    int lengthOfLIS(vector<int>& nums) {
        int n = nums.size();
        vector<vector<int>> dp(n+1,vector<int>(n+1,-1));
       return  solveUsingMem(nums,0,-1,dp);
    }
};