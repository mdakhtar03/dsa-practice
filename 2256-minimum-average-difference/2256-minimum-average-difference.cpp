class Solution {
public:
    using  ll = long long ;
    int mod = 10e7;
    int minimumAverageDifference(vector<int>& nums) {
        int ans = 0;
        ll minAvg = INT_MAX;
        int n = nums.size();
        int end = n;
        vector<ll> prefix;
        prefix.push_back(nums[0]);
        //Prefix building
        for(int i=1; i<n; i++){
            ll sum = ll(nums[i]) + prefix.back();
            prefix.push_back(sum);
        }


        for(int i=0; i<n-1; i++){
            ll firstSum = prefix[i];
            ll lastSum = prefix[n-1]-prefix[i];
            
            int d = i+1;
            ll avg = abs((firstSum/d) - (lastSum/(end-d)));
            
            if(avg < minAvg){
                ans = i;
                minAvg = avg;
            }
            
        }

        //Last case
        if(prefix[n-1]/n < minAvg){
            ans = n-1;
        }
        
        return ans;
        
    }
};