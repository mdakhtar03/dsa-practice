class Solution {
public:
    bool solve(vector<int>& nums,int index){
        if(index>=nums.size()-1){
            return true;
        }
        
        if(nums[index]==0){
            return false;
        }
        bool ans=false;
        for(int jump = 1;jump<=nums[index];jump++){
            ans = ans || solve(nums,index+jump);
        }
        return ans;
    }
    bool solveUsingMem(vector<int>& nums,int index,
    vector<int>& dp){
        if(index>=nums.size()-1){
            return true;
        }
        if(nums[index]==0){
            return false;
        }

        if(dp[index] != -1){
            return dp[index];
        }
        
        
        bool ans=false;
        for(int jump = 1;jump<=nums[index];jump++){
            ans = ans || solveUsingMem(nums,index+jump, dp);
            if(ans == true){
                break;
            }
        }
        return dp[index] = ans;
    }
    bool canJump(vector<int>& nums) {
      int index=0;
      int n = nums.size();
      vector<int> dp(n+1,-1);
        return solveUsingMem(nums,index,dp);
         
    }
};