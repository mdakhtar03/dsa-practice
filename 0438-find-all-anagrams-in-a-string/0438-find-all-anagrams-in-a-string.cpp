class Solution {
public:
    bool valid(vector<int>& freq){
        for(int &i:freq){
            if(i != 0){
                return false;
            }
        }
        return true;
    }
    vector<int> findAnagrams(string s, string p) {
        int winSize = p.size();
        int n = s.size();
        int i = 0, j = 0;
        vector<int> freq(26,0);
        vector<int> ans;
        for(auto &ch:p){
            int alpha = ch - 'a';
            freq[alpha]++;
        }

        while(j<n){
            freq[s[j]-'a']--;
            
            if(j-i+1 == winSize){
                if(valid(freq)){
                    ans.push_back(i);
                }
                freq[s[i]-'a']++;
                i++;
            }
            j++;
        }

        return ans;
    }
};