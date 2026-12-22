class Solution {
public:
    int minDeletion(string s, int k) {
        unordered_map<char, int> mp;
        for (char c : s) {
            mp[c]++;
        }

        priority_queue<int, vector<int>, greater<int>> minHeap;
        for (auto& pair : mp) {
            minHeap.push(pair.second);
        }

        int del = 0;
        while (static_cast<int>(minHeap.size()) > k) {
            del += minHeap.top();
            minHeap.pop();
        }

        return del;
    }
};