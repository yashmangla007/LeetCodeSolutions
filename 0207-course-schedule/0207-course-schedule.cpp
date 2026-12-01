class Solution {
public:

    bool dfs(int vertex, vector<int> adj[], vector<int> &visited, 
    vector<int> &dfsvis){
        visited[vertex] = 1;
        dfsvis[vertex] = 1;
        for(auto it: adj[vertex]){
            if(!visited[it] && !dfsvis[it]){
                if(dfs(it, adj, visited, dfsvis)==true) return true;
            }
            else if(visited[it] && dfsvis[it]) return true;
        }

        //Clearing the vertex for future paths
        dfsvis[vertex] = 0;

        return false;
    }


    bool canFinish(int numCourses, vector<vector<int>>& prerequisites) {
        int v = numCourses;
        int m = prerequisites.size();
        vector<int> adj[v];

        //directed graph adjacency list formed
        for(int i=0; i<m; i++){
            int a = prerequisites[i][0];
            int b = prerequisites[i][1];

            adj[b].push_back(a);
            
        }

        vector<int> visited(v,0);
        vector<int> dfsvis(v,0);

        for(int i=0; i<v; i++){
            if(!visited[i]){
                if(dfs(i, adj, visited, dfsvis)==true){
                    //if cycle exhists, courses can't be completed
                    return false; 
                }
            }
        }

        return true;
    }
};