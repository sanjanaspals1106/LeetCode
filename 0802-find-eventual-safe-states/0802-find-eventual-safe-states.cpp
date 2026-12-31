class Solution {
public:
    vector<int> eventualSafeNodes(vector<vector<int>>& graph) {
        int n = graph.size();
        vector<int> outdegree(n);
        vector<vector<int>> adj(n);

        for(int i = 0; i < n; i++){
            outdegree[i] = graph[i].size();

            for(int node : graph[i]){
                adj[node].push_back(i);
            }
        }

        queue<int> q;

        for(int i = 0; i < n; i++){
            if(outdegree[i] == 0)
                q.push(i);
        }

        vector<int> ans;

        while(!q.empty()){
            int node = q.front();
            q.pop();

            ans.push_back(node);

            for(int prev : adj[node]){
                outdegree[prev]--;

                if(outdegree[prev] == 0)
                    q.push(prev);
            }
        }

        sort(ans.begin(), ans.end());
        return ans;
    }
};
    