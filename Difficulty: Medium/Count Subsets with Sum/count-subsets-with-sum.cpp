class Solution {
  public:
  
      int find(int idx, vector<int>& arr, int sum, vector<vector<int>>&dp)
      {
          if(idx >= arr.size())
          {
              if(sum == 0) return 1;
              
              
              else return 0;
          }
          
          if(sum < 0) return 0;
          
          if(dp[idx][sum]!=-1) return dp[idx][sum];
          sum-= arr[idx];
          int take = find(idx+1, arr, sum, dp);

          sum+=arr[idx];
          int ntake = find(idx+1, arr, sum, dp);

         
          return dp[idx][sum] =  take + ntake;
      }
      
    int perfectSum(vector<int>& arr, int target) 
    {
       int n = arr.size();
       
       vector<vector<int>>dp(n+1, vector<int>(target+1, -1));
       
       return find(0, arr, target, dp);
        
    }
};