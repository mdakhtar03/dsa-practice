class Solution {
public:
    int solveUsingRec(int prev, int i, vector<int>& nums){
        if(i>=nums.size()){
            return 0;
        }

        int include = INT_MIN;
        if(prev == -1 || prev < nums[i]){
            include = solveUsingRec(nums[i], i+1, nums)+1;
        }

        int exclude = solveUsingRec(prev, i+1, nums);

        return max(include, exclude);
        
    }
    int solveUsingMem(int prev, int i, vector<int>& nums,
                        vector<vector<int>>& dp){
        if(i>=nums.size()){
            return 0;
        }
        if(prev != -1 && dp[prev][i] != -1){
            return dp[prev][i];
        }
        int include = INT_MIN;
        if(prev == -1 || nums[prev] < nums[i]){
            include = solveUsingMem(i, i+1, nums,dp)+1;
        }

        int exclude = solveUsingMem(prev, i+1, nums,dp);

        if(prev != -1){
            dp[prev][i] =  max(include, exclude);
        }

        return  max(include, exclude);
        
    }
    int lengthOfLIS(vector<int>& nums) {
        int n = nums.size();
        vector<vector<int>> dp(n+1,vector<int>(n+1, -1));
        return solveUsingMem(-1, 0, nums,dp);
    }
};