class Solution {
public:
    const long long MOD = 1000000007LL;
    vector<int> nextSmallerElement(vector<int>& arr){
        vector<int> ans;
        int n=arr.size();
        stack<int> st;
        st.push(n);
        for(int i=n-1; i>=0; i--){
            while(st.top() != n && arr[st.top()] > arr[i])
                st.pop();
            
            ans.push_back(st.top());
            st.push(i);

        }
        reverse(ans.begin(),ans.end());
        return ans;
    }
    vector<int> previousSmallerElement(vector<int>& arr){
        vector<int> ans;
        int n=arr.size();
        stack<int> st;
        st.push(-1);

        for(int i=0; i<n; i++){
            while(st.top() != -1 && arr[st.top()]>=arr[i])
                st.pop();
            
            ans.push_back(st.top());
            st.push(i);
        }

        return ans;

    }
    int sumSubarrayMins(vector<int>& arr) {
        long long ans = 0;
        int n = arr.size();
        //Forming next smaller element and and previous smaller element
        vector<int> prevSmaller = previousSmallerElement(arr);
        vector<int> nextSmaller = nextSmallerElement(arr);

        for(int i=0; i<n; i++){
            int PSE = prevSmaller[i];
            int NSE = nextSmaller[i];

            long long left = i - PSE;
            long long right = NSE - i;

            long long contribution = (left * right % MOD) * arr[i] % MOD;

            ans = (ans + contribution) % MOD;
        }


        return (int)ans;
        
    }
};