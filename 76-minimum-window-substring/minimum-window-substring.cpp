class Solution {
public:
    string minWindow(string s, string t) {
        int n = s.size();
        int m = t.size();

        if(n<m)
        {
            return "";

        }
        vector<int> need(128,0);
        for(char c:t)
        {
            need[c]++;
        }
        int left = 0;
        int remaining = m;
        int minLen = INT_MAX;
        int bestStart = 0;

        for(int right=0 ; right<n ; right++)
        {
            if(need[s[right]] > 0)
            {
                remaining--;
            }
            need[s[right]]--;
            while(remaining == 0)
            {
                int windowLen = right - left + 1;
                if(windowLen < minLen )
                {
                    minLen = windowLen;
                    bestStart = left;
                }
                need[s[left]]++;
                if(need[s[left]] > 0)
                {
                    remaining++;
                }
                left++;
            }
        }
        if(minLen == INT_MAX)
        {
            return "";
        }
        return s.substr(bestStart, minLen);
        
    }
};