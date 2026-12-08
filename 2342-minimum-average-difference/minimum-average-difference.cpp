class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        long long sum = 0;
        for(int num: nums){
            sum += num;
        }

        long long pre = 0;
        long long minA = INT_MAX;
        int res = 0;

        int n = nums.size();
        for(int i = 0; i < n; i++){
            pre += nums[i];
            long long post = sum - pre;


            long long preAvg = pre / (i + 1);
            long long absDiff = preAvg;
            if(i != n - 1){
                long long postAvg = post / (n - i - 1);
                absDiff = abs(preAvg - postAvg);
            }

            if(absDiff < minA){
                minA = absDiff;
                res = i;
            }
        }
        return res;        
    }
};