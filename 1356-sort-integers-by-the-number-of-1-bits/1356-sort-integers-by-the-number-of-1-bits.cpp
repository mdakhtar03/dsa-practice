class Solution {
public:
    static int  number_of_bits(int num){
        int count = 0;
        while(num){
            if(num&1)
                count++;
            
            num = num>>1;
        }
        return count;
    }
    static bool  comparator (int& a, int& b){
            int a_bits = number_of_bits(a);
            int b_bits = number_of_bits(b);
            
            if (a_bits == b_bits)
                    return a < b;


            return a_bits<b_bits;

        
        }
    
    vector<int> sortByBits(vector<int>& arr) {

        



        sort(arr.begin(), arr.end(),comparator);

        
        return arr;
    }
};