class Solution {
public:
    vector<vector<int>> updateMatrix(vector<vector<int>>& mat) {

        int m = mat.size(), n = mat[0].size();
        vector<vector<bool>>vis(m, vector<bool>(n, false));
        vector<vector<int>>res(m, vector<int>(n, INT_MAX));

        queue<pair<int,int>>ind;
        for(int i = 0; i < m; i++){
            for(int j = 0; j < n; j++){
                if(mat[i][j] == 0){
                    vis[i][j] = 1;
                    res[i][j] = 0;
                    ind.push({i, j});
                }
            }
        }

        vector<int>X{1, -1, 0, 0};
        vector<int>Y{0, 0, 1, -1};

        while(!ind.empty()){
            queue<pair<int,int>>temp;

            while(!ind.empty()){
                pair<int,int>p = ind.front();
                ind.pop();

                for(int i = 0; i < 4; i++){
                    int x = p.first + X[i];
                    int y = p.second + Y[i];

                    if(x < 0 || x >= m || y < 0 || y >= n || vis[x][y]){
                        continue;
                    }
                    vis[x][y] = 1;
                    res[x][y] = res[p.first][p.second] + 1;
                    temp.push({x, y});
                }

            }

            ind = temp;    
        }
        return res;
    }
};