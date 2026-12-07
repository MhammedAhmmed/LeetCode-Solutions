class Solution {
public:
    int minimumBuckets(string hamsters) {
        int n = hamsters.size();
        if(n == 1){
            return hamsters[0] == 'H' ? -1 : 0;
        }

        for(int i = 0; i < n; i++){
            if(hamsters[i] == 'H'){
                if(i == 0){
                    if(hamsters[i + 1] == 'H'){
                        return -1;
                    }
                }
                else if(i == n-1){
                    if(hamsters[i - 1] == 'H'){
                        return -1;
                    }
                }else{
                    if(hamsters[i - 1] == 'H' && hamsters[i + 1] == 'H'){
                        return -1;
                    }
                }
            }
        }

        int res = 0;
        for(int i = 0; i < n; i++){
            if(hamsters[i] == '.'){
                if(i == 1 && hamsters[0] == 'H'){
                    res++;
                    hamsters[i] = 'B'; 
                }
                else if(i == n - 2 && hamsters[n - 1] == 'H'){ // 1 after
                    res++;
                    hamsters[i] = 'B';
                }
                else if(i == n - 1){ // 0 after
                    if(n == 2 && hamsters[n - 2] == 'H'){
                        res++;
                        hamsters[i] = 'B';
                    }
                    else if(n >= 3 && hamsters[n - 2] == 'H' && hamsters[n - 3] != 'B'){
                        res++;
                        hamsters[i] = 'B';
                    }
                }
                else if(hamsters[i + 1] == 'H' && hamsters[i + 2] == 'H'){
                    res++;
                    hamsters[i] = 'B';
                }
                else if(hamsters[i + 1] == '.'){
                    continue;
                }
                else if(hamsters[i + 1] == 'H' && hamsters[i + 2] == '.'){
                    res++;
                    hamsters[i + 2] = 'B';
                }
            }else if (hamsters[i] == 'H'){
                if(i > 0 && hamsters[i - 1] != 'B'){
                    if(i < n - 1 && hamsters[i + 1] != 'B'){
                        res++;
                        hamsters[i + 1] = 'B';
                    }
                }
            }
        }
        cout << hamsters;
        return res;
    }
};