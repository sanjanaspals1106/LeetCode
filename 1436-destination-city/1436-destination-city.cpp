class Solution {
public:
    string destCity(vector<vector<string>>& paths) {
        unordered_map<string,int> mp;
        for(int i=0; i<paths.size(); i++){
            mp[paths[i][0]]+=1;
            mp[paths[i][1]]+=0;
        }
        for(auto& [key,deg] : mp){
            if(deg==0) return key;
        }
        return "";
    }
};