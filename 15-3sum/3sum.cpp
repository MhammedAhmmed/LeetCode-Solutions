class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {

        sort(nums.begin(), nums.end());

        int n = nums.size();
        vector<vector<int>>res;

        int p1, p1p = INT_MAX;
        for(int i = 0; i < n - 2; i++){
            p1 = nums[i];
            if(p1 == p1p){
                continue;
            }
            int p2, p2p = INT_MAX;
            for(int j = i + 1; j < n - 1; j++){
                p2 = nums[j];
                if(p2 == p2p){
                    continue;
                }

                int l = j + 1, r = n - 1, mid, t = -1 * (p1 + p2);
                while(l <= r){
                    mid = (l + r) / 2;
                    if(nums[mid] == t){
                        res.push_back({p1, p2, t});
                        break;
                    }
                    if(nums[mid] > t){
                        r = mid - 1;
                    }else{
                        l = mid + 1;
                    }
                }

                p2p = p2;
            }
            p1p = p1;
        }

        return res;
    }
};