class Solution {
public:
    int solveUsingRec(vector<int>& nums, int i){
        if(i>=nums.size()-1)
            return 0;

        
        int recAns = INT_MAX;
        for(int j=1;j<=nums[i]; j++){
            int next = solveUsingRec(nums,i+j);
             if(next != INT_MAX) {
                int ans = 1 + next;
                recAns = min(recAns, ans);
            }
        }

        return recAns;

    }

    int solveUsingMem(vector<int>& nums, int i,
    vector<int>& dp){
        if(i>=nums.size()-1)
            return 0;

        if(dp[i] != -1)
            return dp[i];


        int recAns = INT_MAX;
        for(int j=1;j<=nums[i]; j++){
            int next = solveUsingMem(nums,i+j,dp);
             if(next != INT_MAX) {
                int ans = 1 + next;
                recAns = min(recAns, ans);
            }
        }

        return dp[i] = recAns;

    }
    int jump(vector<int>& nums) {
        int n = nums.size();
        vector<int> dp(n+1, -1);
        return solveUsingMem(nums,0,dp);
    }
};