class Solution {
public:
    vector<int> findMissingElements(vector<int>& nums) {
        vector<int> res;;
        sort(nums.begin(),nums.end());
        int r=nums[nums.size()-1];
        int p=nums[0];
        unordered_map<int,int> mp;
        for(int i=0; i<nums.size(); i++){
            mp[nums[i]]=1;
        }
        for(int i=p; i<r; i++){
            if(mp.find(i)==mp.end()){
                res.push_back(i);
            }
        }
        return res;
    }
};