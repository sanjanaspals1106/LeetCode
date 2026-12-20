class Solution {
public:
    int minStoneSum(vector<int>& piles, int k) {
        int n = piles.size();
        priority_queue<pair<int, int>> pq;

        for (int i = 0; i < n; i++) {
            pq.push({piles[i], i});
        }

        while (k > 0) {
            auto [pile, i] = pq.top();
            pq.pop();
            piles[i] -= pile / 2;
            pq.push({piles[i], i});
            k--;
        }

        int sum = 0;
        for (int i = 0; i < n; i++) {
            sum += piles[i];
        }
        return sum;
    }
};