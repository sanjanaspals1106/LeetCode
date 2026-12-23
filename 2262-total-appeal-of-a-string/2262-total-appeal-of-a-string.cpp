class Solution {
public:
    long long appealSum(string s) {
        long long sum=0;
        int n=s.length();
        vector<int> last(26,-1);
        for(int i=0; i<n; i++){
            int idx = s[i]-'a';

            long long left = i-last[idx];
            long long right = n-i;

            sum+=left*right;

            last[idx]=i;
        }
        return sum;
    }
};