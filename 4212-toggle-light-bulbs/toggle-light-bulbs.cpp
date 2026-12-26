class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        unordered_map<int, int> um;

        for(int i : bulbs) {
            um[i]++;
        }

        vector<int> ans;

        for(auto &it : um) {
            if(it.second % 2 != 0) {
                ans.push_back(it.first);
            }
        }

        sort(ans.begin(), ans.end());

        return ans;
    }
};