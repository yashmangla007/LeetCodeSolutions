class Solution {
public:
    vector<vector<int>> floodFill(vector<vector<int>>& image, int sr, int sc, int color) {
        int n = image.size();
        int m = image[0].size();

        queue<pair<int,int>> q;
        vector<vector<int>> visited(n, vector<int>(m,0));
        vector<vector<int>> ans = image;

        q.push({sr,sc});
        visited[sr][sc] = 1;

        while(!q.empty()){

            int row = q.front().first;
            int col = q.front().second;
            int ogcolor = image[row][col];
            q.pop();
            ans[row][col] = color;

            int drow[4] = {0, -1, 0, 1};
            int dcol[4] = {-1, 0, 1, 0};

            for(int i=0; i<4; i++){
                int nrow = row + drow[i];
                int ncol = col + dcol[i];

                while(nrow<n && nrow>=0 && ncol<m && ncol>=0 &&
                !visited[nrow][ncol] && image[nrow][ncol]==ogcolor){
                    visited[nrow][ncol] = 1;
                    q.push({nrow,ncol});
                }
            }
        }

        return ans;
    }
};