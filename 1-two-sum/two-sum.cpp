class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {

        vector<int>temp = nums;
        sort(nums.begin(), nums.end());

        int p1 = 0, p2 = nums.size() - 1;
        while(p1 < p2){
            if(nums[p1] + nums[p2] == target){
                break;
            }
            if(nums[p1] + nums[p2] > target){
                p2--;
            }else{
                p1++;
            }
        }
        int i1 = -1, i2 = -1, n = nums.size();
        for(int i = 0; i < n; i++){
            if(temp[i] == nums[p1] && i1 == -1){
                i1 = i;
                continue;
            }

            if(temp[i] == nums[p2] && i2 == -1){
                i2 = i;
            }
        }
        return {i1, i2};
    }
};