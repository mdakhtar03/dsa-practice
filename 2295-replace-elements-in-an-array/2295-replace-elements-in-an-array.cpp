class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        unordered_map<int,int> mp;

        for(int i=0; i<nums.size(); i++){
            mp[nums[i]] = i;
        }

        for(auto &operation:operations){
            int num = operation[0];
            int replace = operation[1];
            int index = mp[num];
            nums[index] = replace;
            mp[replace] = index;
        }

        return nums;
    }
};