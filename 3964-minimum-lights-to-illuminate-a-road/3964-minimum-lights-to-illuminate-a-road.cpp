class Solution {
public:
    int minLights(vector<int>& lights) {
        int count = 0, n = lights.size();
        vector<int> mark(n + 1, 0);

        for(int i = 0; i < n; i++){
            if(lights[i] > 0){
                int low = max(0, i - lights[i]);
                int high = min(n - 1, i + lights[i]);

                mark[low]++;
                mark[high + 1]--;
            }
        }

        int active = 0, covered = -1;

        for(int i = 0; i < n; i++){
            active += mark[i];

            if(active == 0 && i > covered){
                count++;
                covered = i + 2;
            }
        }

        return count;
    }
};