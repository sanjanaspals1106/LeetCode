class Solution {
public:
    vector<int> findSmallestSetOfVertices(int n, vector<vector<int>>& edges) {
        vector<int> indegree(n);
        for(int i=0; i<edges.size(); i++){
            int v=edges[i][1];
            indegree[v]++;
        }
        vector<int> reachable;
        for(int i=0; i<n; i++){
            if(indegree[i]==0){
                reachable.push_back(i);
            }
        }
        return reachable;
    }
};