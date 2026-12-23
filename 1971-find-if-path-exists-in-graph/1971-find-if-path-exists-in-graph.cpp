class Solution {
public:
    bool validPath(int n, vector<vector<int>>& edges, int source, int destination) {
        if(source==destination) return true;
        vector<vector<int>> adj(n);
        vector<int> visited(n,0);
        for(auto& edge: edges){
            adj[edge[0]].push_back(edge[1]);
            adj[edge[1]].push_back(edge[0]);
        }
        queue<int> q;
        q.push(source);
        visited[source]=1;
        while(!q.empty()){
            int node = q.front();
            q.pop();
            for(int neigh: adj[node]){
                if(!visited[neigh]){
                if(neigh==destination){
                    return true;
                }
                q.push(neigh);
                visited[neigh]=1;
                }
            }
            visited[node]=1;
        }
        return false;
    }
};