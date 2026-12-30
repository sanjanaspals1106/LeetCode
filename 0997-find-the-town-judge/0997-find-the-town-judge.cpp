class Solution {
public:
    int findJudge(int n, vector<vector<int>>& trust) {
        vector<vector<int>> adj(n+1);
        vector<int> indegree(n+1);
        for(int i=0; i<trust.size(); i++){
            adj[trust[i][0]].push_back(trust[i][1]);
            indegree[trust[i][1]]++;
        }
        for(int i=1; i<=n; i++){
            if(indegree[i]==n-1 && adj[i].empty()){
                return i;
            }
        }
        return -1;
    }
};