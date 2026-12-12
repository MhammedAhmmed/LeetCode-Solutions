class Solution {
public:
    int subarraySum(vector<int>& nums, int k) {

        int n = nums.size();
        
        vector<int>pre(n);
        pre[0] = nums[0];
        for(int i = 1; i < n; i++){
            pre[i] = nums[i] + pre[i - 1];
        }
        unordered_map<int,int>freq;
        freq[0] = 1;

        int res = 0;
        for(int i = 0; i < n; i++){
            
            int diff = pre[i] - k;
            res += freq[diff];

            freq[pre[i]]++;
        }

        return res;
    }
};