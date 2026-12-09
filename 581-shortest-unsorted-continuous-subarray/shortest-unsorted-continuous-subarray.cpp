class Solution {
public:
    int findUnsortedSubarray(vector<int>& nums) {

       int n = nums.size();
       bool sorted = true;
       for(int i = 1; i < n; i++){
            if(nums[i] < nums[i - 1]){
            sorted = false;
            break;
        }
       }
       if(sorted) {
        return 0;
       }

       int r = -1, maxE = nums[0];
       for(int i = 1; i < n; i++){
            if(nums[i] < maxE){
                r = i;
            }
            maxE = max(maxE, nums[i]);
       }


       int l = -1, minE = nums[n - 1];
       for(int i = n - 2; i >= 0; i--){
            if(nums[i] > minE){
                l = i;
            }
            minE = min(minE, nums[i]);
       }

       return r - l + 1;
    }
};