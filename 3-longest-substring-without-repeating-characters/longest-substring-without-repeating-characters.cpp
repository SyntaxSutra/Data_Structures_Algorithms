class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int n = s.size();
        vector<int> lastSeen(256,-1);

        int left = 0;
        int maxLen = 0;
        for(int right = 0 ; right<n;right++)
        {
            unsigned char ch = s[right];
            if(lastSeen[ch] >= left)
            {
                left = lastSeen[ch] + 1 ;

            }
            lastSeen[ch] = right;
            int currentLen = right - left + 1;
            maxLen = max(maxLen , currentLen);
        }
        return maxLen;
    }
};