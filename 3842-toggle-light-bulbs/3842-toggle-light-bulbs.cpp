class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        unordered_map<int, int> mp;
        for (int bulb : bulbs) {
            mp[bulb] ^= 1; // toggles 0 <-> 1
        }

        vector<int> sol;
        for (const auto& [bulb, state] : mp) {
            if (state == 1) {
                sol.push_back(bulb);
            }
        }
        sort(sol.begin(), sol.end());
        return sol;
    }
};