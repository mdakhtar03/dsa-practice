class Solution {
public:
    long long maximumSaleItems(vector<vector<int>>& items, int budget) {
        int n = items.size();
        long long min_price = LLONG_MAX;
        vector<int> freq(n + 1, 0);
        
        for (const auto& item : items) {
            freq[item[0]]++;
            min_price = min(min_price, (long long)item[1]);
        }
        
        vector<int> mult_count(n + 1, 0);
        for (int f = 1; f <= n; ++f) {
            if (freq[f] > 0) {
                for (int m = f; m <= n; m += f) {
                    mult_count[f] += freq[m];
                }
            }
        }
        
        sort(items.begin(), items.end(), [](const vector<int>& a, const vector<int>& b) {
            return a[1] < b[1];
        });
        
        long long rem_budget = budget;
        long long total_items = 0;
        
        for (const auto& item : items) {
            long long factor = item[0];
            long long price = item[1];
            
            if (price >= 2 * min_price || rem_budget < price) break;
            
            long long deals = mult_count[factor] - 1;
            if (deals > 0) {
                long long take = min(deals, rem_budget / price);
                total_items += 2 * take;
                rem_budget -= take * price;
            }
        }
        
        total_items += rem_budget / min_price;
        return total_items;
    }
};
