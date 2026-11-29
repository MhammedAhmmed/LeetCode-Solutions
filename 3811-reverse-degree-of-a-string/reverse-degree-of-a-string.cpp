class Solution {
public:
    int reverseDegree(string s) {

        int res = 0;
        int n = s.size();

        for(int i = 0; i < n; i++){
            int pos = i + 1;
            int rev = 'z' - s[i] + 1;
            res += (pos * rev);
        }

        return res;
    }
};