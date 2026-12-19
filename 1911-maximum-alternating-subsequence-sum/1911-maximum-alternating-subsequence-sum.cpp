class Solution {
public:
    long long solveUsingRec(int i,vector<int>& nums,bool isEven){
        if(i>= nums.size()){
            return 0;
        }
        int val = nums[i];
        if(!isEven){
            val = -1*val;
        }
        long long include  = solveUsingRec(i+1, nums, !isEven) + val;
        long long exclude = solveUsingRec(i+1, nums, isEven);

        return max(include,exclude);
    }
    long long solveUsingMem(int i,vector<int>& nums,bool isEven,
                    vector<vector<long long>>&  dp){
        if(i>= nums.size()){
            return 0;
        }
        if(dp[isEven][i] != -1){
            return dp[isEven][i];
        }
        int val = nums[i];
        if(!isEven){
            val = -1*val;
        }
        long long include  = solveUsingMem(i+1, nums, !isEven,dp) + val;
        long long exclude = solveUsingMem(i+1, nums, isEven,dp);

        dp[isEven][i] =  max(include,exclude);
        return dp[isEven][i] ;
    }
    long long maxAlternatingSum(vector<int>& nums) {
        int n = nums.size();
        vector<vector<long long>> dp(2, vector<long long>(n + 1, -1));
        return solveUsingMem(0,nums,1,dp);
    }
};