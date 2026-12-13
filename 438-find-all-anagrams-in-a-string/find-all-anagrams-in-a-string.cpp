class Solution {
public:
    vector<int> findAnagrams(string s, string p) {
        vector<int> result;
        int m = p.size();
        int n = s.size();
        if(m>n)
        {
            return result;

        }
        vector<int> pCount(26,0);
        vector<int> windowCount(26,0);

        for(char c:p)
        {
            pCount[c-'a']++;
        }
        for(int i = 0 ; i<m ; i++)
        {
            windowCount[s[i] - 'a']++;
        }
        if(pCount == windowCount)
        {
            result.push_back(0);
        }
        for(int right = m ; right<n ; right++)
        {
            windowCount[s[right] - 'a']++;
            windowCount[s[right-m] - 'a']--;

            if(pCount == windowCount)
            {
                int startIndex = right - m +1;
                result.push_back(startIndex);
            }

        }
        return result;

    }
};