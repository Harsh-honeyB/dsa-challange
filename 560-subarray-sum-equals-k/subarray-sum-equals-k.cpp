class Solution {
public:
    int subarraySum(vector<int>& nums, int k) 
    {
        int n = nums.size();
        
        int i = 0;
        int j = 0;

        int count = 0;

        unordered_map<int, int>mp;
        mp[0] = 1;

        vector<int>pre(n);
        pre[0] = nums[0];

        for(int i = 1; i<n; i++)
        {
            pre[i] = nums[i] + pre[i-1];
        }
        
        for(int i = 0; i<n; i++)
        {
            if(mp.find(pre[i] - k)!=mp.end())
            {
                count+=mp[pre[i] - k];
            }
            
            mp[pre[i]]++;
        }

        return count;
    }
};