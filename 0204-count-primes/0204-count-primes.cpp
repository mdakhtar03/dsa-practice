class Solution {
public:
    int countPrimes(int n) {
        vector<bool> numbers(n+1 , true);
        int count = 0;
        numbers[0] = false;
        numbers[1] = false;
        for(int i=2; i<=sqrt(n); i++){
                if(numbers[i] == true){
                    int j = i+i;
                    while(j<=n){
                        numbers[j] = false;
                        j = j + i;
                    }
                }

        }

        for(int i=0; i<n; i++){
            if(numbers[i]){
                count++;
            }
        }

        return count;
    }
};