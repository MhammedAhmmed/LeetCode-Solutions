class Solution {
public:
    long long maximumCoins(vector<vector<int>>& coins, int k) {

        sort(coins.begin(), coins.end());

        int n = coins.size();
        vector<long long> pre(n, 0);
        for(int i = 1; i < n; i++){
            int l = coins[i - 1][0];
            int r = coins[i - 1][1];
            long long c = coins[i - 1][2];

            pre[i] = pre[i - 1] + (r - l + 1) * c;
        }

        long long res = 0;
        for(int i = 0; i < n; i++){
            long long tot = 0;
            int end = coins[i][0] + k - 1;

            int l = i, r = n - 1, mid;
            while(l <= r){
                mid = (l + r) / 2;

                if(end >= coins[mid][0] && end <= coins[mid][1]){
                    tot = pre[mid] - pre[i] + ((end - coins[mid][0] + 1) * (long long)coins[mid][2]);
                    break;
                }else if(end > coins[mid][1]){
                    long long maxt = pre[mid] - pre[i] + ((coins[mid][1] - coins[mid][0] + 1) * (long long)coins[mid][2]);
                    tot = max(tot, maxt);
                    l = mid + 1;
                }else{
                    r = mid - 1;
                }

                res = max(res, tot);
            }

            res = max(res, tot);
        }

        for(int i = 0; i < n; i++){
            long long tot = 0;
            int end = coins[i][1];
            int st = end - k + 1;
            
            if(st <= 0){
                tot = pre[i] + (coins[i][1] - coins[i][0] + 1) * (long long)coins[i][2];
                res = max(res, tot);
                continue;
            }

            int l = 0, r = i, mid;
            while(l <= r){
                mid = (l + r) / 2;

                if(st >= coins[mid][0] && st <= coins[mid][1]){
                    tot = pre[i] - pre[mid] + ((coins[i][1] - coins[i][0] + 1) * (long long)coins[i][2]) - ((st - coins[mid][0]) * (long long)coins[mid][2]);
                    break;
                }else if(st > coins[mid][1]){
                    l = mid + 1;
                }else{
                    long long maxt = pre[i] - pre[mid] + ((coins[i][1] - coins[i][0] + 1) * (long long)coins[i][2]);
                    tot = max(tot, maxt);
                    r = mid - 1;
                }
            }
            res = max(res, tot);
        }

        return res;
    }
};