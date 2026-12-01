class Solution {
public:
    int shortestPathBinaryMatrix(vector<vector<int>>& grid) {
        int v = grid.size();
        set<pair<int, pair<int,int>>> st; //{dist,{row, col}}
        vector<vector<int>> dist(v, vector<int>(v,INT_MAX));

        if(grid[0][0]==1 || grid[v-1][v-1]==1) return -1;

        st.insert({1,{0,0}});
        dist[0][0] = 1; //initial dist will be one as problem

        while(!st.empty()){
            
            auto it = *(st.begin());
            int row = it.second.first;
            int col = it.second.second;
            int curdis = it.first;

            st.erase(it);

            int drow[8] = {0,-1,-1,-1,0,1,1,1};
            int dcol[8] = {-1,-1,0,1,1,1,0,-1};

            for(int i=0; i<8; i++){
                int nrow = row + drow[i];
                int ncol = col + dcol[i];
                
                int newdis = curdis+1;

                if(nrow<v && ncol<v && nrow>=0 && ncol>=0
                && grid[nrow][ncol]==0 && newdis<dist[nrow][ncol]){
                    if(dist[nrow][ncol]!=INT_MAX){
                        st.erase({dist[nrow][ncol], {nrow, ncol}});
                    }

                    dist[nrow][ncol] = newdis;
                    st.insert({dist[nrow][ncol], {nrow, ncol}});
                }
            }

        }

        if(dist[v-1][v-1]!=INT_MAX) return dist[v-1][v-1]; 
        
        return -1;

    }   
};