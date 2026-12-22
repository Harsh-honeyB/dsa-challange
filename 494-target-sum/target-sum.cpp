class Solution {
public:
    int solve(int idx, vector<int>& nums, int target, vector<vector<int>>& dp, int s)
    {
        if(idx >= nums.size())
        {
            if(target == 0) return 1;
            else return 0;
        }
        
        // Fix: Agar target [-s, +s] range se bahar chala gaya toh kabhi 0 nahi ban sakta
        if(target < -s || target > s) return 0;
        
        if(dp[idx][target + s] != -1) return dp[idx][target + s];
       
        int take = solve(idx + 1, nums, target - nums[idx], dp, s);
        int ntake = solve(idx + 1, nums, target + nums[idx], dp, s);
        
        dp[idx][target + s] = take + ntake;
        
        return (take + ntake);
    }

    int findTargetSumWays(vector<int>& nums, int target) {
        int n = nums.size();
        
        int s = 0;
        for(int i = 0; i < n; i++)
        {
            s += nums[i];
        }
        
        if(abs(target) > s) return 0;
        
        vector<vector<int>> dp(n + 1, vector<int>(2 * s + 1, -1));
        
        return solve(0, nums, target, dp, s);
    }
};
