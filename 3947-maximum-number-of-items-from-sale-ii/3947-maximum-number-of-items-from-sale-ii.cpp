class Solution {
public:
    int maximumSaleItems(vector<vector<int>>& items, int budget) {
        int n = items.size();

        // freq[f] = number of items having factor f
        vector<int> freq(n + 1, 0);

        int minPrice = INT_MAX;

        for (auto& item : items) {
            freq[item[0]]++;
            minPrice = min(minPrice, item[1]);
        }

        // total[f] = number of items whose factor is divisible by f
        vector<int> total(n + 1, 0);

        for (int f = 1; f <= n; f++) {
            for (int multiple = f; multiple <= n; multiple += f) {
                total[f] += freq[multiple];
            }
        }

        // Each item can give a free copy to every eligible OTHER item.
        // Different items with the same factor are still eligible.
        vector<pair<int, int>> deals;

        for (auto& item : items) {
            int f = item[0];
            int price = item[1];

            int freeLimit = total[f] - 1; // Exclude only this item.

            // A bonus purchase is worthwhile if it costs less than
            // buying two ordinary copies at the cheapest price.
            if (freeLimit > 0 && 1LL * price < 2LL * minPrice) {
                deals.push_back({price, freeLimit});
            }
        }

        // Buy the cheapest bonus purchases first.
        sort(deals.begin(), deals.end());

        long long answer = 0;

        for (auto& deal : deals) {
            int price = deal.first;
            int count = deal.second;

            int take = min(count, budget / price);

            answer += 2LL * take;
            budget -= take * price;
        }

        // Spend the remaining budget on the cheapest ordinary item.
        answer += budget / minPrice;

        return (int)answer;
    }
};