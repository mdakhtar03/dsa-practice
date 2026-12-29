class Solution {
public:
     int  number_of_bits(int num){
        int count = 0;
        while(num){
            if(num&1)
                count++;
            
            num = num>>1;
        }
        return count;
    }
   
    
    vector<int> sortByBits(vector<int>& arr) {

        
        auto comp = [&](int& a, int& b){
         
            int a_bits = __builtin_popcount(a);
            int b_bits = __builtin_popcount(b);
            
            if (a_bits == b_bits)
                    return a < b;


            return a_bits<b_bits;

        
        
        };



        sort(arr.begin(), arr.end(),comp);

        
        return arr;
    }
};