class Solution {
public:
    int minEatingSpeed(vector<int>& piles, int h) {
        
        int n = piles.size();
        int l = 1, r = 1e9, mid;
        int k = 1e9;

        while(l <= r){
            mid = (l + r) / 2;
            long long hours = 0;
            for(int i = 0; i < n; i++){
                hours += (piles[i] + mid - 1) / mid;
            }

            if(hours > h){
                l = mid + 1;
            }else{
                k = min(k, mid);
                r = mid - 1;
            }
        }

        return k;
    }
};