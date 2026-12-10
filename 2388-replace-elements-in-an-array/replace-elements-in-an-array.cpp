class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {

        unordered_map<int,int>ind;
        int n = nums.size();
        for(int i = 0; i < n; i++){
            ind[nums[i]] = i;
        }

        int m = operations.size();
        for(int i = 0; i < m; i++){
            int f = operations[i][0];
            int t = operations[i][1];

            int index = ind[f];
            nums[index] = t;
            ind[t] = index;
        }
        return nums;
    }
};