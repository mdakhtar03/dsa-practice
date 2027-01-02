class Solution {
public:
    int secondHighest(string s) {
        int curr = INT_MIN;
        int prev = curr;

        for(int i=0; i<s.length(); i++){
            if(isdigit(s[i])){
                int temp = s[i] - '0';
                if(curr<temp){
                    prev = curr;
                    curr = temp;
                }
                else if(prev<temp && temp != curr){
                    prev = temp;
                }
                
            }
        }
        
        if(prev == INT_MIN || prev == curr){
            return -1;
        }
        return prev;
    }
};