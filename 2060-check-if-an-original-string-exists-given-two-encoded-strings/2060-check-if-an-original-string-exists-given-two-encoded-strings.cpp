
class Solution {
    using DP = vector<vector<unordered_map<int, int>>>;

    bool solve(int i, int j, int diff,
               const string& s1, const string& s2, DP& dp) {

        int n = s1.size();
        int m = s2.size();

        if (i == n && j == m)
            return diff == 0;

        auto& memo = dp[i][j];

        if (memo.count(diff))
            return memo[diff];

        // Process numbers in s1
        if (i < n && isdigit(s1[i])) {
            int num = 0;

            for (int k = i; k < n && k < i + 3
                 && isdigit(s1[k]); k++) {

                num = num * 10 + (s1[k] - '0');

                if (solve(k + 1, j, diff + num, s1, s2, dp))
                    return memo[diff] = true;
            }
        }

        // Process numbers in s2
        if (j < m && isdigit(s2[j])) {
            int num = 0;

            for (int k = j; k < m && k < j + 3
                 && isdigit(s2[k]); k++) {

                num = num * 10 + (s2[k] - '0');

                if (solve(i, k + 1, diff - num, s1, s2, dp))
                    return memo[diff] = true;
            }
        }

        // Consume unmatched characters from s2
        if (diff > 0 && j < m && isalpha(s2[j])) {
            if (solve(i, j + 1, diff - 1, s1, s2, dp))
                return memo[diff] = true;
        }

        // Consume unmatched characters from s1
        if (diff < 0 && i < n && isalpha(s1[i])) {
            if (solve(i + 1, j, diff + 1, s1, s2, dp))
                return memo[diff] = true;
        }

        // Match ordinary characters
        if (diff == 0 && i < n && j < m
            && s1[i] == s2[j]) {

            if (solve(i + 1, j + 1, diff, s1, s2, dp))
                return memo[diff] = true;
        }

        return memo[diff] = false;
    }

public:
    bool possiblyEquals(string s1, string s2) {
        int n = s1.size();
        int m = s2.size();

        DP dp(n + 1, vector<unordered_map<int, int>>(m + 1));

        return solve(0, 0, 0, s1, s2, dp);
    }
};
