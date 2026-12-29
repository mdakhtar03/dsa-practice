class Solution {
public:
    vector<int> xorQueries(vector<int>& arr, vector<vector<int>>& queries) {
        vector<int> prefixXor;
        vector<int> ans;
        prefixXor.push_back(arr[0]);

        for(int i=1; i<arr.size(); i++){
            prefixXor.push_back(prefixXor.back()^arr[i]);
        }

        for(auto &i:prefixXor){
            cout<< i << "   ";
        }
        

        for(auto &q:queries){
            int from = q[0];
            int to = q[1];
            if(from != 0)
                ans.push_back(prefixXor[to] ^ prefixXor[from-1]);
            
            if(from == 0)
                ans.push_back(prefixXor[to]);
        }

        return ans;
    }
};