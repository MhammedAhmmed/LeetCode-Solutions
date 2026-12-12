class Solution {
    int split(int t, int ind, int n, int k, vector<int>& nums, vector<vector<int>>&dp){
        if(dp[t][ind] != -1){
            return dp[t][ind];
        }

        if(t == k){
            int sub = 0;
            for(int i = ind; i < n; i++){
                sub += nums[i];
            }
            return dp[t][ind] = sub;
        }

        int sub = 0;
        int maxSub = INT_MAX;
        for(int i = ind; i < (n - (k - t)); i++){
            sub += nums[i];
            int minSub = split(t + 1, i + 1, n, k, nums, dp);

            maxSub = min(maxSub, max(sub, minSub));
        }

        return dp[t][ind] = maxSub;
    }

public:
    int splitArray(vector<int>& nums, int k) {
        int n = nums.size();
        vector<vector<int>>dp(k + 1, vector<int>(n, -1));
        return split(1, 0, nums.size(), k, nums, dp);
    }
};