class Solution {
  public:
    int countSquares(int n) {
        // code here
        unsigned long long sq = 1;
        int ans = 0;
        while(true){
            if(sq*sq < n){
                ans++;
            }
            else{
                break;
            }
            sq++;
        }
        return ans;
    }
};