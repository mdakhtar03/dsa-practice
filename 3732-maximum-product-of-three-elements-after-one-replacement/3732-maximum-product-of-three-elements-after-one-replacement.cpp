class Solution {
public:
    using ll = long long;
    long long maxProduct(vector<int>& nums) {
        ll multiplier =  10e4;
        ll product = 1;
        int n = nums.size();
        int i = n-3;
        for(int i=0; i<n; i++){
            nums[i] = abs(nums[i]);
        }

        sort(begin(nums), end(nums));

        int minNumber = nums[i];

        for(int j = i+1; j<n; j++){
            product *= nums[j];
        }


    product *= multiplier;
        return product;

    }
};