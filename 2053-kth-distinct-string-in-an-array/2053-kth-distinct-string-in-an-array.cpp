class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string,int> mp;
        for(auto &s:arr){
            mp[s]++;
        }
        int ptr=0;
        for(int i=0; i<arr.size(); i++){
            
            if(mp[arr[i]] == 1){
                ptr++;

                if(ptr == k)
                    return arr[i];
            }
        }

        return "";
    }
    
};