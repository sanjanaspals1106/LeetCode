class Solution {
public:
    vector<string> findRelativeRanks(vector<int>& score) {
        priority_queue<pair<int,int>> pq;
        for(int i=0; i<score.size(); i++){
            pq.push({score[i],i});
        }
        vector<string> sol(score.size());
        int rank = 1;
        while(pq.size()>0){
            auto [val, i] = pq.top();
            pq.pop();
            if(rank==1){
                sol[i]="Gold Medal";
            } else if(rank==2){
                sol[i]="Silver Medal";
            } else if(rank==3){
                sol[i]="Bronze Medal";
            }else{
                sol[i]=to_string(rank);
            }
            rank++;
        }
        return sol;
    }
};