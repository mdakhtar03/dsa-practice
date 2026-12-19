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
    long long solveUsingTabulation(vector<int>& nums) {
        int n = nums.size();

        vector<vector<long long>> dp(2, vector<long long>(n + 1, 0));

        for (int i = n - 1; i >= 0; i--) {

            for (int isEven = 0; isEven <= 1; isEven++) {

                long long val = nums[i];

                if (!isEven) {
                    val = -val;
                }

                long long include = dp[!isEven][i + 1] + val;

                long long exclude = dp[isEven][i + 1];

                dp[isEven][i] = max(include, exclude);
            }
        }

        return dp[1][0];
    }
  
    long long maxAlternatingSum(vector<int>& nums) {
        int n = nums.size();
        vector<vector<long long>> dp(2, vector<long long>(n + 1, -1));
        return solveUsingTabulation(nums);
    }
};