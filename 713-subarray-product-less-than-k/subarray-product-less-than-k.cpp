class Solution {
public:
    int numSubarrayProductLessThanK(vector<int>& nums, int k) {
        int n = nums.size();
        if(k<=1)
        {
            return 0;
        }
        long long prod = 1;
        int left = 0;
        int count = 0;

        for(int right = 0 ;right<n ; right++)
        {
            prod = prod * nums[right];
            while(prod >= k)
            {
                prod = prod / nums[left];
                left++;
            }
            int windowSize = right - left + 1;
            count = count + windowSize;
        }
        return count;
        
    }
};