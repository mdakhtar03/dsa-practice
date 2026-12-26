class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        int n = bulbs.size();
        vector<bool> bulbStatus(101, false);
        
        for(int bulb:bulbs){
            bulbStatus[bulb] = !(bulbStatus[bulb]);
        }

        

        vector<int> ans;

        for(int i=1; i<=100 ; i++){
            if(bulbStatus[i]==true){
                ans.push_back(i);
            }
        }
        

        return ans;
    }
};