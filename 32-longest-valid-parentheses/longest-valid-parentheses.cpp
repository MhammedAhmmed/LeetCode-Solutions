class Solution {
public:
    int longestValidParentheses(string s) {
        
        stack<pair<char,int>>ind;

        int n = s.size();
        int res = 0;
        for(int i = 0; i < n; i++){
            if(ind.empty()){
                res = max(res, i);
                ind.push({s[i], i});
            }else if(s[i] == '('){
                ind.push({s[i], i});
            }else{ // ')'
                pair<char,int>t = ind.top();
                
                if(t.first == '('){
                    ind.pop();
                    if(ind.empty()){
                        res = max(res, i + 1);
                    }else{
                        t = ind.top();
                        res = max(res, i - t.second);
                    }
                }else{
                    ind.push({s[i], i});
                }
            }
        }
        if(ind.empty()){
            res = n;
        }
        return res;
    }
};