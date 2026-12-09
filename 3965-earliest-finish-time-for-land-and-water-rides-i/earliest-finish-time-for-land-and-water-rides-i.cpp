class Solution {
public:
    int earliestFinishTime(vector<int>& landStartTime, vector<int>& landDuration, vector<int>& waterStartTime, vector<int>& waterDuration) {
        
        int n = landStartTime.size(), m = waterStartTime.size();
        int res = INT_MAX;
        
        for(int i = 0; i < n; i++){
            for(int j = 0; j < m; j++){
                int l = landStartTime[i];
                int ld = landDuration[i];
                int w = waterStartTime[j];
                int wd = waterDuration[j];

                int lw = l + ld;
                if(w >= lw){
                    lw = w + wd;
                }else{
                    lw += wd;
                }

                int wl = w + wd;
                if(l >= wl){
                    wl = l + ld;
                }else{
                    wl += ld;
                }

                res = min(res, min(lw, wl));
            }
        }
        return res;
    }
};