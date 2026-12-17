class Solution {
public:
    vector<vector<int>> kClosest(vector<vector<int>>& points, int k) {
        priority_queue<pair<int,int>> pq;
        for(int i=0; i<points.size(); i++){
            int x = points[i][0];
            int y = points[i][1];
            int dist = x*x + y*y;
            pq.push({dist,i});
        }
        vector<vector<int>> sol;
        while(pq.size()>k){
            pq.pop();
        }
        while(pq.size()>0){
            auto [dist,i]=pq.top();
            sol.push_back(points[i]);
            pq.pop();
        }
        return sol;
    }
};