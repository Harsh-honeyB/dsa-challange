class Solution {
public:
    int maxProfit(vector<int>& nums) 
    {
        int n = nums.size();
        int bestbuy = nums[0];
        int maxprofit = 0;
        int profit = 0;
        for(int i = 1; i<n; i++)
        {
            if(bestbuy > nums[i])
            {
                bestbuy = nums[i];
            }

            profit = nums[i] - bestbuy;
            maxprofit = max(maxprofit, profit);


        }
       

        return maxprofit;
        
    }
};