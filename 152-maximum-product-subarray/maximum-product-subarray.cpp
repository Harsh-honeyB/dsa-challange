class Solution {
public:
    int maxProduct(vector<int>& nums) 
    {
        int n = nums.size();

        vector<int>pre(n);

        pre[0] = nums[0];

        for(int i = 1; i<n; i++)
        {
            if(pre[i-1] == 0) pre[i] = nums[i];
            else pre[i] = pre[i-1] * nums[i];
        }
        
        int maxi = INT_MIN;

        for(int i = 0; i<n; i++)
        {
            maxi = max(maxi, pre[i]);
        }

        vector<int>suf(n);

        suf[n-1] = nums[n-1];

        for(int i = n-2; i>=0; i--)
        {
            if(suf[i+1] == 0) suf[i] = nums[i];
            else suf[i] = suf[i+1] * nums[i]; 
        }

        int maxi2 = INT_MIN;

        for(int i = 0; i<n; i++)
        {
            maxi2 = max(maxi2, suf[i]);
        }
        
        return max(maxi, maxi2);
    }
};
