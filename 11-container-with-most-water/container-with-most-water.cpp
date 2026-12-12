class Solution {
public:
    int maxArea(vector<int>& height) {

        int p1 = 0, p2 = height.size() - 1;
        int res = 0;

        while(p1 < p2){
            int area = (p2 - p1) * min(height[p1], height[p2]);
            res = max(res, area);

            if(height[p1] < height[p2]){
                p1++;
            }else {
                p2--;
            }
        }
        return res;
        
    }
};