class Solution {
public:
    vector<int> eventualSafeNodes(vector<vector<int>>& graph) {
        int n = graph.size();
        vector<int> safe;
        vector<vector<int>> adj(n);
        vector<int> indegree(n, 0);

        for(int i = 0; i < n; i++){
            for(int node : graph[i]){
                adj[node].push_back(i);
                indegree[i]++;
            }
        }

        queue<int> q;

        for(int i = 0; i < n; i++){
            if(indegree[i] == 0){
                q.push(i);
            }
        }

        while(!q.empty()){
            int node = q.front();
            q.pop();

            safe.push_back(node);

            for(int neighbour : adj[node]){
                indegree[neighbour]--;

                if(indegree[neighbour] == 0){
                    q.push(neighbour);
                }
            }
        }

        sort(safe.begin(), safe.end());
        return safe;
    }
};