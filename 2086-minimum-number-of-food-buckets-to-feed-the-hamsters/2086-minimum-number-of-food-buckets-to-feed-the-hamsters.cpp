class Solution {
public:
    int minimumBuckets(string hamsters) {
        int count=0;
        for(int i=0; i<hamsters.size(); i++){
            if(hamsters[i]=='H'){
                if(i-1>=0 && hamsters[i-1]=='B'){
                    continue;
                }
                else if(i+1<hamsters.size() && hamsters[i+1]=='.'){
                    count++;
                    hamsters[i+1]='B';
                }
                else if(i-1>=0 && hamsters[i-1]=='.'){
                    count++;
                    hamsters[i-1]='B';
                }
                else{
                    return -1;
                }
            }
        }
        return count;
    }
};