class Solution {
public:
    vector<vector<int>> result;
    vector<vector<int>> combinationSum(vector<int>& candidates, int target) {
        vector<int> curr;
        int i=0, total=0;
        dfs(i,curr,total,target, candidates);
        return result;
    }
    void dfs(int i, vector<int>& curr, int total, int target, vector<int>&candidates){
        if(total==target) {
            result.push_back(curr);
            return;
        }
        if(i>=candidates.size() || total>target) return;
        curr.push_back(candidates[i]);
        dfs(i,curr,total+candidates[i],target,candidates);
        curr.pop_back();
        dfs(i+1,curr,total,target,candidates);
    }
};