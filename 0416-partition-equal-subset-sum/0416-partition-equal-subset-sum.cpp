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

        dp[i][target]  = (include||exclude);
        return dp[i][target];
    }

    bool solveUsingTabulation(vector<int>& nums, int target){
        int n = nums.size();
        vector<vector<int>> dp(n+1, vector<int>(target+1, 0));

        for(int i=0; i<nums.size(); i++){
            dp[i][0] = 1;
        }

        for(int index = n-1; index>=0; index--){
            for(int t = 1; t<=target; t++){
                
                bool include = false;

                if(t-nums[index]>=0)
                    include = dp[index+1][t-nums[index]];

                bool exclude = dp[index+1][t];

                dp[index][t]  = (include||exclude);
            }
        }

        return dp[0][target];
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
        
        return solveUsingTabulation(nums,target);
    }
};