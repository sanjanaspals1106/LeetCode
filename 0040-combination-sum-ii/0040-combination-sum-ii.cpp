class Solution {
public:
    vector<vector<int>> result;
    vector<vector<int>> combinationSum2(vector<int>& candidates, int target) {
        sort(candidates.begin(),candidates.end());
        vector<int> curr;
        dfs(0,curr,0,target,candidates);
        return result;
    }
    void dfs(int start,vector<int> &curr,int total,int target, vector<int> candidates){
        if(total==target){
            result.push_back(curr);
            return;
        }
        for(int i=start; i<candidates.size(); i++){
            if(i>start && candidates[i]==candidates[i-1]){
                continue;
            }
            if(total+candidates[i]>target) return;
            curr.push_back(candidates[i]);
            dfs(i+1,curr,total+candidates[i],target,candidates);
            curr.pop_back();
        }
        
        return;
    }
};