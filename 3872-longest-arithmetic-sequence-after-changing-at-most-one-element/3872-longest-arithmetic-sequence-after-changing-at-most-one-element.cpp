class Solution {
public:
    int longestArithmetic(vector<int>& nums) {
       int  n = nums.size();
       int len = 2;
       int ans = 3;
       //Case 1 atmost 1 element alter
       for(int i=2; i<n ; i++){
            if(nums[i] - nums[i-1] == nums[i-1] - nums[i-2]){
                len++;
            }
            else{
                len = 2;
                
            }

            ans = max( ans, min (len+1, n));

       }
        //Case 2  can element merge
       for(int i=1 ; i+1<n ; i++){
            int gap = nums[i+1] - nums[i-1];

            if((gap&1) == 1) continue;

            int cd = gap/2;

            if(nums[i-1]+cd == nums[i]){
                continue;
            }

            int left = 1;

            for(int j = i-1; j>=1 && nums[j] - nums[j-1] == cd; j--){
                left++;
            }

            int right = 1;
            for(int j = i+1; j+1<n && nums[j+1]-nums[j]== cd;j++){
                right++;
            }
            ans = max(ans,min(right+left+1,n));
       }

       return ans;
    }
};