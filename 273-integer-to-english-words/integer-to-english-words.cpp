class Solution {

    vector<string>digit{"Zero", "One", "Two", "Three", "Four", "Five",
                        "Six", "Seven", "Eight", "Nine"};
    
    vector<string>tens{"Ten", "Eleven", "Twelve", "Thirteen", "Fourteen", "Fifteen"
    , "Sixteen", "Seventeen", "Eighteen", "Nineteen"};
    
    vector<string>hun{"Twenty", "Thirty", "Forty", "Fifty", "Sixty", "Seventy",
    "Eighty", "Ninety"};

    string twoDigit(int d1, int d2){
        if(d1 == 0 && d2 == 0){
            return "";
        }

        string res = "";
        if(d2 == 1){
            res = tens[d1];
        }else{
            if(d1 == 0 && d2 != 0){
                res = hun[d2 - 2];
            }else if(d1 != 0 && d2 == 0){
                res = digit[d1];
            }else{
                res = hun[d2 - 2] + " " + digit[d1];
            }
        }
        return res;
    }
    string removeDubleSpace(string s){
        int len = s.size();
        string res = "";
        
        res.push_back(s[0]);
        for(int i = 1; i < len; i++){
            if(s[i] == ' ' && res[res.size() - 1] == ' '){
                continue;
            }
            res.push_back(s[i]);
        }
        while(res[res.size() - 1] == ' '){
            res.pop_back();
        }
        return res;
    }
public:
    string numberToWords(int num) {
        
        string numS = to_string(num);
        int len = numS.size();
        if(len == 1){
            return digit[num];
        }


        int d2 = numS[len - 2] - '0';
        int d1 = numS[len - 1] - '0';
        string res = twoDigit(d1, d2);

        if(len >= 3){
            int d = numS[len - 3] - '0';
            if(d != 0){
                res = digit[d] + " " + "Hundred" + " " + res;
            }
        }

        if(len >= 6){
            int d1 = numS[len - 4] - '0';
            int d2 = numS[len - 5] - '0';
            int d3 = numS[len - 6] - '0';
            if(!(d1 == 0 && d2 == 0 && d3 == 0)){
                if(d3 != 0){
                    res = digit[d3] + " " + "Hundred" + " " + twoDigit(d1, d2) + " " + "Thousand" + " " + res;
                }else if(d2 != 0){
                    res = twoDigit(d1, d2) + " " + "Thousand" + " " + res;   
                }else{
                    res = digit[d1] + " " + "Thousand" + " " + res;
                }
            }
        }else if(len == 5){
            int d1 = numS[len - 4] - '0';
            int d2 = numS[len - 5] - '0';

            res = twoDigit(d1, d2) + " " + "Thousand" + " " + res;   
        }else if(len == 4){
            int d = numS[len - 4] - '0';
            res = digit[d] + " " + "Thousand" + " " + res;   
        }

        if(len >= 9){
            int d1 = numS[len - 7] - '0';
            int d2 = numS[len - 8] - '0';
            int d3 = numS[len - 9] - '0';
            if(!(d1 == 0 && d2 == 0 && d3 == 0)){             
                if(d3 != 0){
                    res = digit[d3] + " " + "Hundred" + " " + twoDigit(d1, d2) + " " + "Million" + " " + res;
                }else if(d2 != 0){
                    res = twoDigit(d1, d2) + " " + "Million" + " " + res;   
                }else{
                    res = digit[d1] + " " + "Million" + " " + res;
                }
            }
        }else if(len == 8){
            int d1 = numS[len - 7] - '0';
            int d2 = numS[len - 8] - '0';

            res = twoDigit(d1, d2) + " " + "Million" + " " + res;   
        }else if(len == 7){
            int d = numS[len - 7] - '0';
            res = digit[d] + " " + "Million" + " " + res;   
        }

        if(len == 10){
            int d = numS[len - 10] - '0';
            res = digit[d] + " " + "Billion" + " " + res;
        }
        cout << res;
        return removeDubleSpace(res);
    }
};