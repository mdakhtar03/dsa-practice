class Solution {
public:
    int minDeletion(string s, int k) {
        vector<int> freq(26,0);
        int totalFreq = 0;
        int distChar = 0;
        for(char &ch:s){
            freq[ch - 'a']++;
            totalFreq++;
        }
        sort(freq.begin(), freq.end());
        for(int i=0; i<freq.size(); i++){
            if(freq[i] != 0){
                distChar++;
            }
        }
        int count = 0;
        for(int i=0; i<freq.size() &&  k<distChar; i++){
                if(freq[i] != 0){
                    count += freq[i];
                    distChar--;
                }
        }

        return count;
    }
};