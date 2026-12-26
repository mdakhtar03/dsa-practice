class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        unordered_map<int,bool> mp;
        vector<int> ans;
         for(int bulb:bulbs){
            mp[bulb] = false;
        }

        for(int bulb:bulbs){
            mp[bulb] = !mp[bulb];
        }

        for(auto it:mp){
            if(it.second)
            ans.push_back(it.first);
        }
        sort(ans.begin(), ans.end());

        return ans;


    }
};