class Solution {
  public:
    bool valid(vector<int>& freq){
        for(auto &i:freq){
            if(i != 0){
                return false;
            }
        }
        return true;
    }
    int search(string &pat, string &txt) {
        int n = txt.size();
        int winSize = pat.size();
        vector<int> freq(26,0);
        for(char &ch:pat){
            int alpha = ch -'a';
            freq[alpha]++;
        }
        
        int i=0, j=0;
        int ans = 0;
        
        while(j<n){
            freq[txt[j] - 'a']--;
            
            if(j-i+1 == winSize){
                if(valid(freq)){
                    ans++;
                }
                freq[txt[i] - 'a']++;
                i++;
            }
            
            j++;
            
        }
      return ans;  
    }
};