class Solution {
public:
    long long maximumSubarraySum(vector<int>& nums, int k) {
        unordered_map<int,int> freq;
        int n = nums.size();
        long long maxSum = 0;
        long long sum = 0;
        int i=0,j=0;
        while(j<n){
            int num = nums[j];
            freq[num]++;
            sum += num;
            
            if(freq[num]!=1){
                
                while(i<j && freq[num]>1){
                    sum -= nums[i];
                    freq[nums[i]]--;
                    i++;
                }
            }

            if(j-i+1 == k){
                maxSum = max(maxSum, sum);
                freq[nums[i]]--;
                sum -= nums[i];
                i++;
            }
            j++;
        }
        return maxSum;
    }
};