class Solution {
public:
    int trap(vector<int>& height) {

        int n = height.size();
        if(n <= 2){
            return 0;
        }

        vector<int>nextH(n, 0);
        int maxE = height[n-1];
        for(int i = n - 2; i >= 0; i--){
            nextH[i] = maxE;
            maxE = max(maxE, height[i]);
        }

        int res = 0;
        for(int i = 0; i < n; i++){
            int h = height[i];
            int nh = nextH[i];


            if(nh <= h){
                int minH = min(h, nh);
                i++;
                while(i < n && height[i] != nh){
                    res += (minH - height[i]);
                    i++;
                }
                i--;
            }else{
                i++;
                while(i < n && height[i] <= h){
                    res += (h - height[i]);
                    i++;
                }
                i--;
            }
            
        }

        return res;
    }
};