class Solution {
public:
    vector<int> findOrder(int numCourses, vector<vector<int>>& prerequisites) {
        vector<int> sol;
        vector<vector<int>> dep(numCourses);
        vector<int> indegree(numCourses,0);
        for(auto &pre: prerequisites){
            dep[pre[1]].push_back(pre[0]);
            indegree[pre[0]]++;
        }
        queue<int> q;
        for(int i=0; i<numCourses; i++){
            if(indegree[i]==0){
                q.push(i);
            }
        }
        while(!q.empty()){
            int curr = q.front();
            sol.push_back(curr);
            q.pop();
            for(int i: dep[curr]){
                indegree[i]--;
                if(indegree[i]==0){
                    q.push(i);
                }
            }
        }
        if(sol.size()==numCourses) return sol;
        return {};
    }
};