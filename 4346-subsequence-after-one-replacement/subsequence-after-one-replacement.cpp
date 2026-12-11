class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        if(s.size() > t.size()){
            return false;
        }

        int sn = s.size();
        int tn = t.size();

        if(sn == 2){
            for(int i = 0; i < tn - 1; i++){
                if(s[0] == t[i]){
                    return true;
                }
            }
            for(int i = tn - 1; i > 0; i--){
                if(s[1] == t[i]){
                    return true;
                }
            }
            return false;
        }

        if(tn == 1){
            return true;
        }

        vector<int>l(tn, 0), r(tn, 0);
        
        int ind = 0;
        for(int i = 0; i < tn; i++){
            if(s[ind] == t[i]){
                l[i]++;
                ind++;
            }
            if(i > 0){
                l[i] += l[i - 1];
            }

            if(l[i] == sn){
                return true;
            }
        }

        ind = sn - 1;
        for(int i = tn - 1; i >= 0; i--){
            if(s[ind] == t[i]){
                r[i]++;
                ind--;
            }
            if(i < tn - 1){
                r[i] += r[i + 1];
            }

            if(r[i] == sn){
                return true;
            }
        }

        for(int i = 0; i < tn - 1; i++){
            if(l[i] == sn - 1){
                return true;
            }
        }

        for(int i = tn - 1; i > 0; i--){
            if(r[i] == sn - 1){
                return true;
            }
        }

        for(int i = 0; i < tn - 1; i++){
            if(l[i] + r[i + 1] >= sn){
                return true;
            }
        }
        for(int i = 0; i < tn - 2; i++){
            if(l[i] + r[i + 2] >= sn - 1){
                return true;
            }
        }

        return false;
    }
};