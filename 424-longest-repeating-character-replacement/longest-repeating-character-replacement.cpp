class Solution {
public:
    int characterReplacement(string s, int k) {
        int n = s.size();
        vector<int> freq(26,0);
        int left = 0 ;
        int maxLen = 0;

        for(int right = 0 ; right< n ; right++)
        {
            freq[s[right]- 'A']++;
        
        int maxFreq = 0 ;
        for(int i = 0 ; i<26 ; i++)
        {
            maxFreq = max(maxFreq, freq[i]);
        }

        int windowLen = right - left + 1;
        int replacement = windowLen - maxFreq;

        while(replacement > k)
        {
            freq[s[left]-'A']--;
            left++;

            maxFreq = 0;
            for(int i = 0 ; i<26 ; i++)
            {
                maxFreq = max(maxFreq , freq[i]);
            }
            windowLen = right-left+ 1;
            replacement = windowLen - maxFreq;
        }

        maxLen = max(maxLen , windowLen);
        }
        return maxLen;
        
    }
};