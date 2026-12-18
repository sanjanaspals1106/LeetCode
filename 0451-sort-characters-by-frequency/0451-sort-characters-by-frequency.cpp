class Solution {
public:
    string frequencySort(string s) {
        string sol="";
        unordered_map<char,int> mp;
        for(char ch : s){
            mp[ch]++;
        }
        priority_queue<pair<int,char>> pq;
        for(auto& [key,val]:mp){
            pq.push({val,key});
        }
        while(!pq.empty()){
            char a = pq.top().second;
            while(mp[a]!=0){
                sol+=a;
                mp[a]--;
            }
            pq.pop();
        }
        return sol;
    }
};