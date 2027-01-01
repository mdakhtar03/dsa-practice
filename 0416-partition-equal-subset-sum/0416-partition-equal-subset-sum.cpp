class Solution {
public:
    bool solveUsingRec(int target, int i, vector<int>& nums){


        if(target == 0){
            return true;
        }

        if(i>=nums.size()){
            return false;
        }

        if(target < 0){
            return false;
        }

        //Include
        bool include = solveUsingRec(target-nums[i], i+1, nums);


        bool exclude = solveUsingRec(target, i+1, nums);

        return (include||exclude);

    }

    bool solveUsingMem(int target, int i, vector<int>& nums,
        vector<vector<int>>& dp){


        if(target == 0){
            return true;
        }

        

        if(i>=nums.size()){
            return false;
        }

        if(target < 0){
            return false;
        }

        if(dp[i][target] != -1){
            return dp[i][target];
        }

        //Include
        bool include = solveUsingMem(target-nums[i], i+1, nums,dp);


        bool exclude = solveUsingMem(target, i+1, nums,dp);

        return dp[i][target]  = (include||exclude);

    }
    bool canPartition(vector<int>& nums) {
        int n = nums.size();
        vector<vector<int>> dp(n+1, vector<int>(10001, -1));
        


        int sum =0;
        for(auto &num:nums){
            sum += num;
        }

        if(sum&1){
            return false;
        }

        int target = sum/2;
        
        return solveUsingMem(target, 0, nums,dp);
    }
};