class Solution {
  public:
    
    bool solve(int idx, vector<int>arr, int x,
     vector<vector<int>>&dp)
    {
        if(x == 0) return true;
        if(x < 0 || idx>=arr.size()) return false;
        
        if(dp[idx][x]!=-1) return dp[idx][x];
        
        x-= arr[idx];
        bool take = solve(idx+1, arr, x, dp);
        
        x+=arr[idx];
       bool ntake = solve(idx+1, arr, x, dp);
       
       return dp[idx][x] = (take || ntake);
    }
    bool equalPartition(vector<int>& arr) {
        // code here
        int n = arr.size();
        
        int sum = 0;
        
        for(int i = 0; i<n; i++)
        {
            sum+=arr[i];
            
        }
        
        int x = sum/2;
        if(sum%2!=0) return false;
        
        vector<vector<int>>dp(n+1, vector<int>(x+1, -1));
        
        return solve(0, arr, x, dp);
        
        
        
        
        
    }
};