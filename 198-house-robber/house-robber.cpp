class Solution {

    int maxRob(int ind, int n, vector<int>& nums, vector<int>&dp){
        if(ind >= n){
            return 0;
        }
        if(dp[ind] != -1){
            return dp[ind];
        }

        int res = nums[ind];
        int first = maxRob(ind + 2, n, nums, dp);
        int second = maxRob(ind + 3, n, nums, dp);

        return dp[ind] = res + max(first, second);
    }
public:
    int rob(vector<int>& nums) {
        int n = nums.size();
        if(n == 1){
            return nums[0];
        }

        vector<int>dp(n, -1);
        int first = maxRob(0, n, nums, dp);
        int second = maxRob(1, n, nums, dp);
        
        return max(first, second);
    }
};