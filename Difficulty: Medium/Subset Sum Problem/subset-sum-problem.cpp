class Solution {
  public:
    bool find(int idx, vector<int>& arr, int& sum, vector<vector<int>>&dp)
    {
        if(sum == 0) return true;
        if(sum < 0  || idx >= arr.size()) return false;
        
        if(dp[idx][sum]!=-1) return dp[idx][sum];
        
        sum-= arr[idx];
        bool take = find(idx+1, arr, sum, dp);
        
        sum+=arr[idx];
        bool ntake = find(idx+1, arr, sum, dp);
        
        dp[idx][sum] = (take || ntake);
        return (take || ntake);
    }
    bool isSubsetSum(vector<int>& arr, int sum) {
        // code here
        int n = arr.size();
        
        vector<vector<int>>dp(n+1);
        
        for(int i = 0; i<=n; i++)
        {
            vector<int>t(sum+1, -1);
            dp[i] = t;
        }
        
         return find(0, arr, sum, dp);
    }
};