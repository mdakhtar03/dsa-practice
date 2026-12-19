class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
       int sLen = s.length();
       int wLen = words.size();
       string conWords;
       for(int i=0; conWords.size()<sLen && i<wLen ; i++){
            conWords += words[i];
       }
        int conLen = conWords.length();

       if(sLen != conLen){
            return false;
       }
       
       for(int i=0; i<sLen && i<conLen; i++){
            if(s[i] != conWords[i]){
                return false;
            }
       }
    return true;
    }
};