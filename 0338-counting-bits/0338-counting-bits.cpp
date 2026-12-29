class Solution {
public:
    vector<int> countBits(int n) {
        vector<int> ans;
        for(int i=0; i<=n;i++){
            int count = 0;
            int bits = i;
            while(bits){
                if(bits&1)
                    count++;
                
                bits = bits>>1;
            }
            ans.push_back(count);
        }

        return ans;
    }
};