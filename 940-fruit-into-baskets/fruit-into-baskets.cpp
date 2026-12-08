class Solution {
public:
    int totalFruit(vector<int>& fruits) {
        int n = fruits.size();
        unordered_map<int , int> basket;
        int left = 0 ; 
        int maxFruits = 0;

        for(int right = 0 ; right<n ; right++)
        {
            basket[fruits[right]]++;

            while(basket.size() > 2)
            {
                basket[fruits[left]]--;

                if(basket[fruits[left]] == 0)
                {
                    basket.erase(fruits[left]);
                }
                left++;
            }
            int windowSize = right - left + 1;
            maxFruits = max(maxFruits , windowSize);
        }
        return maxFruits;
        
    }
};