
class Solution {
private:
    long long minCost(long long x, long long mask) {
        if ((x & mask) == mask)
            return 0;

        long long best = LLONG_MAX;

        for (int j = 0; j <= 31; j++) {
            if ((x >> j) & 1LL)
                continue;

            long long higherMask = mask >> (j + 1);
            long long higherX = x >> (j + 1);

            if ((higherX & higherMask) != higherMask)
                continue;

            long long prefix = x & ~((1LL << (j + 1)) - 1);

            long long y = prefix
                        | (1LL << j)
                        | (mask & ((1LL << j) - 1));

            best = min(best, y - x);
            return best;
        }

        return best;
    }

public:
    int maximumAND(vector<int>& nums, int k, int m) {
        long long ans = 0;

        for (int bit = 30; bit >= 0; bit--) {
            long long candidate = ans | (1LL << bit);

            vector<long long> costs;
            costs.reserve(nums.size());

            for (int x : nums)
                costs.push_back(minCost(x, candidate));

            nth_element(costs.begin(),
                        costs.begin() + m - 1,
                        costs.end());

            long long total = 0;

            for (int i = 0; i < m; i++) {
                total += costs[i];
                if (total > k)
                    break;
            }

            if (total <= k)
                ans = candidate;
        }

        return (int)ans;
    }
};
