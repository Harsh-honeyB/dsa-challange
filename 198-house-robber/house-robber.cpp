class Solution {
public:
    int maxi_amt = 0;
    
    void robber(int idx, int& amount, vector<int>& nums, vector<int>&dp)
    {
        if(idx >= nums.size())
        {
            maxi_amt = max(maxi_amt, amount);
            return;
        }

        if(dp[idx] >= amount) return;

        if(amount > dp[idx])
        {
            dp[idx] = amount;
        }

        amount += nums[idx];
        robber(idx+2, amount, nums, dp);

        amount-=nums[idx];
        robber(idx+1, amount, nums, dp);
    }
    int rob(vector<int>& nums) 
    {
        int n = nums.size();

        int amount = 0;

        vector<int>dp(n, -1);

        robber(0, amount, nums, dp);

        return maxi_amt;
        
    }
};