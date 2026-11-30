class Solution {
public:
    vector<vector<int>> updateMatrix(vector<vector<int>>& mat) {
        int n = mat.size();
        int m = mat[0].size();

        queue<pair<pair<int,int>,int>> q;
        vector<vector<int>> visited(n, vector<int>(m,0));
        vector<vector<int>> ans(n, vector<int>(m,0));

        for(int i=0; i<n; i++){
            for(int j=0; j<m; j++){
                if(mat[i][j]==0){
                    visited[i][j] = 1;
                    q.push({{i,j},0});
                }
            }
        }

        while(!q.empty()){
            int row = q.front().first.first;
            int col = q.front().first.second;
            int step = q.front().second;
            q.pop();

            int drow[4] = {0, -1, 0, 1};
            int dcol[4] = {-1, 0, 1, 0};

            for(int i=0; i<4; i++){
                int nrow = row + drow[i];
                int ncol = col + dcol[i];

                if(nrow<n && nrow>=0 && ncol<m && ncol>=0 &&
                    !visited[nrow][ncol] && mat[nrow][ncol]==1){
                        visited[nrow][ncol] = 1;
                        q.push({{nrow,ncol}, step+1});
                        ans[nrow][ncol] = step+1;
                    }
            }
        }

        return ans;
    }
};