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
            int c = pq.top().first;
            while(c!=0){
                sol+=a;
                c--;
            }
            pq.pop();
        }
        return sol;
    }
};