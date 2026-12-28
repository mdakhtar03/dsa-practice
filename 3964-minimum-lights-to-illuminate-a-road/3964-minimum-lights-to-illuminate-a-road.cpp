class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size();
        vector<int> diff(n,0);

        for(int i=0; i<n;i++){

            if(lights[i]==0) continue;
            
            int left = max(0, i - lights[i]);
            int right = min(n - 1, i + lights[i]);

            diff[left] += 1;

            if(right+1<n)
                diff[right+1] -= 1;

        }

        for(int i=1; i<n; i++){
            diff[i] += diff[i-1];

        }
        int count = 0;

        for(int i=0; i<n; i++){
            if(diff[i]==0){
                count++;
                i += 2;
            }
        }

        return count;

    }
};