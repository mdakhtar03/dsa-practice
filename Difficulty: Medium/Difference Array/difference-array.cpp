class Solution {
  public:
    vector<int> diffArray(vector<int>& arr, vector<vector<int>>& opr) {
        // code here
        int n = arr.size();
        vector<int> diff(n, 0);
        for(auto &op:opr){
            int l = op[0];
            int r = op[1];
            int val = op[2];
            
            diff[l] += val;
            if(r+1 < n)
                diff[r+1] -= val;
        }
        
        
        for(int i=1; i<n; i++){
            diff[i] += diff[i-1];
        }
        
        for(int i=0; i<n;i++){
            arr[i] += diff[i];
        }
        return arr;
      
    }
};