class Solution {
public:
    using ll = long long;
    vector<int> nextSmallerElement(vector<int>& nums){
        int n = nums.size();
        vector<int> ans;
        stack<int> st;
        st.push(n);
        for(int i=n-1; i>=0; i--){
            while(st.top() != n && nums[st.top()] > nums[i])
                st.pop();
            
            ans.push_back(st.top());
            st.push(i);
        }
        reverse(ans.begin(), ans.end());
        return ans;
    }
    vector<int> previousSmallerElement(vector<int>& nums){
        int n = nums.size();
        vector<int> ans;
        stack<int> st;
        st.push(-1);

        for(int i=0; i<n; i++){
            while(st.top() != -1 && nums[st.top()] >= nums[i])
                st.pop();

            ans.push_back(st.top());
            st.push(i);
        }

        return ans;
    }
    vector<int> previousGreaterElement(vector<int>& nums){
        int n = nums.size();
        vector<int> ans;
        stack<int> st;
        st.push(-1);

        for(int i=0; i<n; i++){
            while(st.top() != -1 &&nums[st.top()] <= nums[i])
                st.pop();
            
            ans.push_back(st.top());
            st.push(i);
        }
        return ans;
    }

    vector<int> nextGreaterElement(vector<int>& nums){
        int n = nums.size();
        vector<int> ans;
        stack<int> st;
        st.push(n);
        for(int i=n-1; i>=0; i--){
            while(st.top() != n && nums[st.top()] < nums[i])
                st.pop();
            
            ans.push_back(st.top());
            st.push(i);
        }
        reverse(ans.begin(), ans.end());
        return ans;
    }

    long long subArrayRanges(vector<int>& nums) {
        int n = nums.size();
        vector<int> PSE = previousSmallerElement(nums);
        vector<int> NSE = nextSmallerElement(nums);
        vector<int> PGE = previousGreaterElement(nums);
        vector<int> NGE = nextGreaterElement(nums);
        ll subAllSmallerSum = 0;
        ll subAllGreaterSum = 0;

        for(int i=0; i<n; i++){
            ll PSI = PSE[i];
            ll NSI = NSE[i];
            ll PGI = PGE[i];
            ll NGI = NGE[i];
            subAllSmallerSum += (i-PSI)*(NSI-i)*nums[i]*1LL;
            subAllGreaterSum += (i-PGI)*(NGI-i)*nums[i]*1LL;
        }

        return subAllGreaterSum-subAllSmallerSum;
    }
};