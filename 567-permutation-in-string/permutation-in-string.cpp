class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        int m = s1.size();
        int n = s2.size();

        if(m>n)
        {
            return false;
        }
        string target = s1;
        sort(target.begin() , target.end());

        for(int i = 0 ; i<= n-m ; i++)
        {
            string sub = s2. substr(i,m);
            sort(sub.begin() , sub.end());

            if(sub == target)
            {
                return true;
            }
        }
        return false;
        
    }
};