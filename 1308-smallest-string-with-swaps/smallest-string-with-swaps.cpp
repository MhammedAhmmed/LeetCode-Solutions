class Solution {

    void unionF(int v, int u, vector<int>&weight, vector<int>&parent){
        int V = findF(v, parent);
        int U = findF(u, parent);

        if(V == U){
            return;
        }
        if(weight[V] > weight[U]){
            weight[V] += weight[U];
            parent[U] = V;
        }else{
            weight[U] += weight[V];
            parent[V] = U;
        }
    }

    int findF(int v, vector<int>&parent){
        if(v == parent[v]){
            return v;
        }
        return parent[v] = findF(parent[v], parent);
    }
public:
    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {

        int n = s.size();
        vector<int>parent(n), weight(n, 1);
        for(int i = 0; i < n; i++){
            parent[i] = i;
        }

        for(auto &pair: pairs){
            int v = pair[0];
            int u = pair[1];

            unionF(v, u, weight, parent);
        }

        for(int i = 0; i < n; i++){
            findF(i, parent);
        }

        unordered_map<int, vector<int>>mp;
        for(int i = 0; i < n; i++){
            mp[parent[i]].push_back(i);
        }

        for(auto entry : mp){
            string temp = "";
            for(int x : entry.second){
                temp.push_back(s[x]);
            }
            sort(temp.begin(), temp.end());
            int i = 0;
            for(int x : entry.second){
                s[x] = temp[i++];
            }
        }


        
return s;
        
    }
};