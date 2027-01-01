// The API isBadVersion is defined for you.
// bool isBadVersion(int version);

class Solution {
public:
    int firstBadVersion(int n) {
        long long start=1,end=n;
        long long ans;
       long long mid= (start+end)/2;
        while(start<=end){
            if(isBadVersion(mid)){
                ans=mid;
                end=mid-1;
            }
            else {
                start=mid+1;
            }
            mid= (start+end)/2;
        }
        return ans;
    }
};