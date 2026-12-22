class Solution {
public:
    int solve(int idx, vector<int>&nums, int target)
    {
        if(idx >= nums.size())
        {
            if(target == 0) return 1;
            
            else return 0;
        }
        
        //if(dp[idx][target] != -1) return dp[idx][target];
       
        int take = solve(idx+1, nums, target - nums[idx]);
        
        
        int ntake = solve(idx+1, nums, target + nums[idx]);
        
        //dp[idx][target] =  take + ntake;
        
        return (take + ntake);
    }
    int findTargetSumWays(vector<int>& nums, int target) 
    {
        int n = nums.size();
        
        //vector<vector<int>>dp(n+1, vector<int>(target + 1, -1));
        
        
        return solve(0, nums, target);
        
    }
};