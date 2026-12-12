class Solution {
public:
    int missingMultiple(vector<int>& nums, int k) {
        unordered_set<int> seen(nums.begin(),nums.end());
        for(int multiple=k;;multiple+=k){
            if(!seen.contains(multiple)){
                return multiple;
            }
        }
        return 0;
    }
};