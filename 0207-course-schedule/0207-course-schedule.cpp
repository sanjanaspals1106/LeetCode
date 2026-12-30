class Solution {
public:
    bool canFinish(int numCourses, vector<vector<int>>& prerequisites) {
        int count=0; 
        vector<vector<int>> dep(numCourses);
        vector<int> indegree(numCourses,0);
        for(auto &pre: prerequisites){
            dep[pre[0]].push_back(pre[1]);
            indegree[pre[1]]++;
        }
        queue<int> q;
        for(int i=0; i<numCourses; i++){
            if(indegree[i]==0){
                q.push(i);
            }
        }
        while(!q.empty()){
            int curr = q.front();
            count++;
            q.pop();
            for(int i: dep[curr]){
                indegree[i]--;
                if(indegree[i]==0){
                    q.push(i);
                }
            }
        }
        if(count==numCourses) return true;
        return false;
    }
};