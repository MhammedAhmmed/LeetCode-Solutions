class Solution {
public:
    string removeKdigits(string num, int k) {

        int n = num.size();
        if(n == k){
            return "0";
        }

        string res = "";
        for(int i = 0; i < n; i++){
            if(res.empty()){
                res.push_back(num[i]);
            }else{

                if(num[i] >= res[res.size() - 1]){
                    res.push_back(num[i]);
                }else{
                    while(k && !res.empty() && num[i] < res[res.size() - 1]){
                        k--;
                        res.pop_back();
                    }
                    res.push_back(num[i]);
                }
            }
        }

        string t = "";
        int len = res.size();
        for(int i = 0; i < len; i++){
            if(res[i] != '0'){
                for(int j = i; j < len; j++){
                    t.push_back(res[j]);
                }
                break;
            }
        }
        res = t;
        while(k && !res.empty()){
            res.pop_back();
            k--;
        }

        if(res.empty()){
            return "0";
        }
        return res;   
    }
};