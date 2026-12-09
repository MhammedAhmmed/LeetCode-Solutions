class Solution {
public:
    int findUnsortedSubarray(vector<int>& nums) {

        vector<int>cop = nums;

        sort(nums.begin(), nums.end());

        int n = nums.size();
        int l = 0, r = n - 1;
        while(l < n && nums[l] == cop[l]){
            l++;
        }
        while(r >= 0 && nums[r] == cop[r]){
            r--;
        }
        if(l >= r){
            return 0;
        }

        return r - l + 1;
    }
};