class Solution {
public:
    bool hasAllCodes(string s, int k) {
        int totalBitsPossible = pow(2,k);
        unordered_set<string> bitStored;
        
        for(int i=k; i<=s.size();i++){
            bitStored.insert(s.substr(i-k,k));

            if(bitStored.size()==totalBitsPossible){
                return true;
            }
        }


        return false;


    }
};